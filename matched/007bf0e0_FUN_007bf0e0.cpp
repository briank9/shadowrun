// STATUS: 90.0% call target arg in edx vs cl picks ecx (args copied to stack for a stdcall callee; tried types, swaps, thiscall member)
void __stdcall F_007befd0(int a, int b);

// FUNCTION: 007bf0e0
bool __stdcall FUN_007bf0e0(int a, int b)
{
    F_007befd0(a, b);
    return false;
}
