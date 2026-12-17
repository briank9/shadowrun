// STATUS: 88.9% original keeps the lea temp in edx (ours ecx); callee args already right; variant sweeps (member form, dead temps, casts, int&) did not move it
void __stdcall FUN_0065d700(int* p, int c);

// FUNCTION: 00881500
void __stdcall FUN_00881500(int a, int b, int c)
{
    FUN_0065d700(&b, c);
}
