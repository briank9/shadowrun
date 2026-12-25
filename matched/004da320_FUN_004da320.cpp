// STATUS: MATCH (returns stdcall import of 1 arg, 4th cdecl arg)
// DOES: [Audio] Signals an event when the sound engine reports that a job is done.
__declspec(dllimport) void* __stdcall FUN_imp_004da320(void* p);

// FUNCTION: 004da320
void* __cdecl FUN_004da320(int a, int b, int c, void* d)
{
    return FUN_imp_004da320(d);
}
