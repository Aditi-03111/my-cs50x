"use strict";
Object.defineProperty(exports, "__esModule", { value: true });
exports.deactivate = exports.activate = void 0;
const vscode = require("vscode");
const WebSocket = require("ws");
const child_process_1 = require("child_process");
const cleanup_1 = require("./cleanup");
const debug_1 = require("./debug");
const updates_1 = require("./updates");
const vnc = require("./vnc");
const link_provider_1 = require("./link_provider");
const commands_1 = require("./commands");
const DEFAULT_PORT = 1337;
const WORKSPACE_FOLDER = vscode.workspace.workspaceFolders[0];
let ws = null;
let wss = null;
async function startWebsocketServer(port, context) {
    try {
        wss = new WebSocket.Server({
            port
        });
    }
    catch (error) {
        console.log(error);
    }
    wss.on('connection', (connection) => {
        ws = connection;
        if (ws) {
            ws.addEventListener('message', (event) => {
                const data = JSON.parse(event.data);
                // Launch debugger
                if (data.command === "start_debugger") {
                    (0, debug_1.launchDebugger)(WORKSPACE_FOLDER, data.payload, ws);
                }
                // Terminate debugger
                if (data.command === "stop_debugger") {
                    vscode.debug.stopDebugging();
                }
                // Execute commands
                if (data.command === "execute_command") {
                    const command = JSON.stringify(data.payload["command"]).replace(/['"]+/g, "");
                    const args = data.payload["args"];
                    vscode.commands.executeCommand(command, args);
                }
                // Prompt a message then execute a command, if any
                if (data.command == "prompt") {
                    if (data.payload["action"] == null) {
                        data.payload["action"] = "";
                    }
                    if (data.payload["title"] == null) {
                        vscode.window.showInformationMessage(data.payload["body"], {
                            modal: true
                        }).then(() => {
                            vscode.commands.executeCommand(data.payload["action"]);
                        });
                    }
                    else {
                        vscode.window.showInformationMessage(data.payload["title"], {
                            modal: true,
                            detail: data.payload["body"]
                        }).then(() => {
                            vscode.commands.executeCommand(data.payload["action"]);
                        });
                    }
                }
            });
        }
    });
    vscode.debug.onDidStartDebugSession(() => {
        ws.send("started_debugger");
        vscode.commands.executeCommand("workbench.view.debug");
    });
    // Terminate debug session if libc-start.c is stepped over/into
    vscode.window.onDidChangeActiveTextEditor((event) => {
        if (event == undefined) {
            return;
        }
        if (event["document"]["fileName"].includes("libc-start.c")) {
            setTimeout(() => {
                vscode.commands.executeCommand("workbench.action.closeActiveEditor");
                vscode.debug.stopDebugging();
            }, 100);
        }
    });
    vscode.debug.onDidTerminateDebugSession(() => {
        // Close terminal after debug session ended
        // https://github.com/microsoft/vscode/issues/63813
        for (const terminal of vscode.window.terminals) {
            const terminal_name = terminal.name.toLowerCase();
            if (terminal_name.includes("debug") || terminal_name.includes("cppdbg")) {
                terminal.dispose();
            }
        }
        vscode.commands.executeCommand("workbench.explorer.fileView.focus");
        ws.send("terminated_debugger");
    });
}
const stopWebsocketServer = async () => {
    ws === null || ws === void 0 ? void 0 : ws.close();
    wss === null || wss === void 0 ? void 0 : wss.close();
};
function activate(context) {
    // Register Commands
    (0, commands_1.registerCommand)(context);
    // Set CS50_GH_USER environment variable for submit50
    const evc = context.environmentVariableCollection;
    if (evc.get("CS50_GH_USER") == undefined) {
        console.log("Setting CS50_GH_USER environment variable and relaunching terminal");
        for (let i = 0; i < vscode.window.terminals.length; i++) {
            vscode.window.terminals[i].dispose();
        }
        evc.append("CS50_GH_USER", process.env.GITHUB_USER);
        setTimeout(() => {
            vscode.commands.executeCommand("workbench.action.terminal.focus");
        }, 200);
    }
    evc.replace("CS50_GH_USER", process.env.GITHUB_USER);
    // Kill process running on port 1337 and start WebSocket server
    (0, child_process_1.exec)(`PATH=$PATH:/home/ubuntu/.local/bin && fuser -k ${DEFAULT_PORT}/tcp`, {
        "env": process.env
    }, (error, stdout, stderr) => {
        startWebsocketServer(DEFAULT_PORT, context);
    });
    // Create virtual display
    vnc.createVirtualDisplay();
    // Tidy UI
    const workbenchConfig = vscode.workspace.getConfiguration("workbench");
    if (!workbenchConfig["activityBar"]["visible"]) {
        vscode.commands.executeCommand("workbench.action.toggleActivityBarVisibility");
    }
    if (workbenchConfig["statusBar"]["visible"]) {
        vscode.commands.executeCommand("workbench.action.toggleStatusbarVisibility");
    }
    vscode.commands.executeCommand("workbench.action.terminal.focus");
    // Parse GitHub preview links as localhost urls
    (0, link_provider_1.openPreviewLinkAsLocalhostUrl)();
    // Perform clean-up
    (0, cleanup_1.clean_up)();
    // Remove deny-listed extensions
    (0, cleanup_1.uninstallExtensions)();
    vscode.extensions.onDidChange(() => { (0, cleanup_1.uninstallExtensions)(); });
    // Check for updates
    (0, updates_1.checkForUpdates)();
}
exports.activate = activate;
function deactivate() {
    stopWebsocketServer();
    vnc.shutdown();
}
exports.deactivate = deactivate;
//# sourceMappingURL=extension.js.map