// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Wrap_NullCheckSetHandler(int p1, int p2, int p3);
// FUNCTION: 00ba5f16
void __stdcall Wrap_Unk_00ba4875(int param_1, int param_2)
{
    Wrap_NullCheckSetHandler(param_1, param_2, 0);
}
