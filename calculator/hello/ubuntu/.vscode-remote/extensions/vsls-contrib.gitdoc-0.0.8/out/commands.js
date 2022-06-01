"use strict";
var __awaiter = (this && this.__awaiter) || function (thisArg, _arguments, P, generator) {
    function adopt(value) { return value instanceof P ? value : new P(function (resolve) { resolve(value); }); }
    return new (P || (P = Promise))(function (resolve, reject) {
        function fulfilled(value) { try { step(generator.next(value)); } catch (e) { reject(e); } }
        function rejected(value) { try { step(generator["throw"](value)); } catch (e) { reject(e); } }
        function step(result) { result.done ? resolve(result.value) : adopt(result.value).then(fulfilled, rejected); }
        step((generator = generator.apply(thisArg, _arguments || [])).next());
    });
};
Object.defineProperty(exports, "__esModule", { value: true });
const vscode = require("vscode");
const constants_1 = require("./constants");
const git_1 = require("./git");
const utils_1 = require("./utils");
const watcher_1 = require("./watcher");
function registerCommands(context) {
    function registerCommand(name, callback) {
        context.subscriptions.push(vscode.commands.registerCommand(`${constants_1.EXTENSION_NAME}.${name}`, callback));
    }
    registerCommand("enable", utils_1.updateContext.bind(null, true));
    registerCommand("disable", utils_1.updateContext.bind(null, false));
    registerCommand("restoreVersion", (item) => __awaiter(this, void 0, void 0, function* () {
        var _a, _b;
        if (!vscode.window.activeTextEditor) {
            return;
        }
        const path = vscode.workspace.asRelativePath(vscode.window.activeTextEditor.document.uri.path);
        const git = yield git_1.getGitApi();
        // @ts-ignore
        yield ((_a = git) === null || _a === void 0 ? void 0 : _a.repositories[0]._repository.repository.checkout(item.ref, [
            path,
        ]));
        // TODO: Look into why the checkout
        // doesn't trigger the watcher.
        watcher_1.commit((_b = git) === null || _b === void 0 ? void 0 : _b.repositories[0]);
    }));
    registerCommand("squashVersions", (item) => __awaiter(this, void 0, void 0, function* () {
        var _c, _d;
        const message = yield vscode.window.showInputBox({
            prompt: "Enter the name to give to the new squashed version",
            value: item.message,
        });
        if (message) {
            const git = yield git_1.getGitApi();
            // @ts-ignore
            yield ((_c = git) === null || _c === void 0 ? void 0 : _c.repositories[0]._repository.reset(`${item.ref}~1`));
            yield watcher_1.commit((_d = git) === null || _d === void 0 ? void 0 : _d.repositories[0], message);
        }
    }));
    registerCommand("undoVersion", (item) => __awaiter(this, void 0, void 0, function* () {
        var _e, _f;
        const git = yield git_1.getGitApi();
        // @ts-ignore
        yield ((_e = git) === null || _e === void 0 ? void 0 : _e.repositories[0]._repository.repository.run([
            "revert",
            "-n",
            item.ref,
        ]));
        yield watcher_1.commit((_f = git) === null || _f === void 0 ? void 0 : _f.repositories[0]);
    }));
}
exports.registerCommands = registerCommands;
//# sourceMappingURL=commands.js.map