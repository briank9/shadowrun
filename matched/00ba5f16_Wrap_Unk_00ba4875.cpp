// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Wrap_NullCheckSetHandler (00ba4875) with the first argument, the second argument and 0; used by Xui_HitTestEntry and 2 more functions.
void __stdcall Wrap_NullCheckSetHandler(int p1, int p2, int p3);
// FUNCTION: 00ba5f16
void __stdcall Wrap_Unk_00ba4875(int param_1, int param_2)
{
    Wrap_NullCheckSetHandler(param_1, param_2, 0);
}
