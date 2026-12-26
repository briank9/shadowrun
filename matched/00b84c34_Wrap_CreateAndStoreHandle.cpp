// FLAGS: /O1 /Oy- /Gy
// STATUS: MATCH
// DOES: [UI] Calls Xui_CreateAndStoreHandle (00b847cd) with 6 arguments and returns its result; used by Ui_ResolveOrCreateEntry and 3 more functions.
// FUNCTION: 00b84c34
int __stdcall Create_Callee6(int a, int b, int c, int d, int e, int f);
int __stdcall Wrap_CreateAndStoreHandle(int a, int b, int c, int d, int e) {
    return Create_Callee6(a, b, c, d, e, a);
}
