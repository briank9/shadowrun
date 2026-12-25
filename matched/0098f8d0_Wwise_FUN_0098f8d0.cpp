// STATUS: MATCH (cdecl wrapper tail-calling a stdcall import with one argument)
// DOES: [Audio] Asks Windows for the present value of the high-resolution counter.
__declspec(dllimport) void __stdcall Wwise_Import_0098f8d0(void* p);

// FUNCTION: 0098f8d0
void Wwise_FUN_0098f8d0(void* p)
{
    Wwise_Import_0098f8d0(p);
}
