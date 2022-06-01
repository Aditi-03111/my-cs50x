"use strict";
Object.defineProperty(exports, "__esModule", { value: true });
exports.activate = void 0;
const phpLiteAdmin_1 = require("./phpLiteAdmin");
function activate(context) {
    context.subscriptions.push(phpLiteAdmin_1.PhpLiteAdminProvider.register(context));
}
exports.activate = activate;
//# sourceMappingURL=extension.js.map