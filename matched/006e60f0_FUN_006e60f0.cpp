// STATUS: MATCH (returns the callee's result (add esp,4 not pop ecx))
// DOES: [Core] Returns the present date and time as a 64-bit number (seconds since 1970).
extern "C" __declspec(dllimport) int __cdecl FUN_0198b57c(int v);

// FUNCTION: 006e60f0
static int FUN_006e60f0(int v)
{
    return FUN_0198b57c(v);
}

int FUN_006e60f0_caller()
{
    return FUN_006e60f0(5);
}
