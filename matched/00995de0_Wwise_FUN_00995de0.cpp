// STATUS: MATCH
// DOES: [Audio] Counts down the argument in a thread-safe way.
// NAME: Wwise_Value_Advance_00995de0
extern "C" __declspec(dllimport) void __stdcall Wwise_ImportFn_198b28c(void* p);

// FUNCTION: 00995de0
void __cdecl Wwise_FUN_00995de0(void* p)
{
    Wwise_ImportFn_198b28c(p);
}
