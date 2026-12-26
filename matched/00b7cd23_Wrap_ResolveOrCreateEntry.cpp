// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Ui_ResolveOrCreateEntry (00b7c9db) with the first argument, the second argument and 1; used by Xui_ReleaseHandleAndNotify.
void __stdcall Ui_ResolveOrCreateEntry(int a, int b, int c);
// FUNCTION: 00b7cd23
void __stdcall Wrap_ResolveOrCreateEntry(int param_1, int param_2)
{
    Ui_ResolveOrCreateEntry(param_1, param_2, 1);
}
