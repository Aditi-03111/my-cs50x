"use strict";
Object.defineProperty(exports, "__esModule", { value: true });
exports.registerCommand = void 0;
const child_process_1 = require("child_process");
const vscode = require("vscode");
const vnc_1 = require("./vnc");
function registerCommand(context) {
    // Register VNC launch command
    let command = "cs50.launchGUI";
    let commandHandler = () => {
        (0, vnc_1.startVNC)();
    };
    context.subscriptions.push(vscode.commands.registerCommand(command, commandHandler));
    // Register Update Codespace command
    command = "cs50.updateCodespace";
    commandHandler = () => {
        (0, child_process_1.exec)(`/opt/cs50/bin/update50 --force`, {
            "env": process.env
        }, (error, stdout, stderr) => {
            console.log(error, stdout, stderr);
        });
    };
    context.subscriptions.push(vscode.commands.registerCommand(command, commandHandler));
}
exports.registerCommand = registerCommand;
//# sourceMappingURL=commands.js.map