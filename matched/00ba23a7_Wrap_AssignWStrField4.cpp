// FLAGS: /O1 /Gy
// STATUS: MATCH
void __stdcall WStr_AssignAlloc(int dst, int v);

// FUNCTION: 00ba23a7
void __stdcall Wrap_AssignWStrField4(int p, int v)
{
    WStr_AssignAlloc(p + 4, v);
}
