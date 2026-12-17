// STATUS: 63.6% pop ecx vs add esp,4 after the import call (register-ABI arg in eax is right; the caller shape is not)
extern "C" __declspec(dllimport) void __cdecl FUN_0198b57c(int v);

// FUNCTION: 006e60f0
static void FUN_006e60f0(int v)
{
    FUN_0198b57c(v);
}

void FUN_006e60f0_caller()
{
    FUN_006e60f0(5);
}
