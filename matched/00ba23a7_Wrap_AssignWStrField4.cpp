// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Puts a copy of the text the second argument into the first argument plus 4; used by Xui_CopyRecordTable and 1 more function.
void __stdcall WStr_AssignAlloc(int dst, int v);

// FUNCTION: 00ba23a7
void __stdcall Wrap_AssignWStrField4(int p, int v)
{
    WStr_AssignAlloc(p + 4, v);
}
