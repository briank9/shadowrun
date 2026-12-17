// STATUS: MATCH (automatch: twin of 0046b7d0)
// FUN_00402580: pushes ecx (the critical section) and tail-calls DeleteCriticalSection through the IAT
__declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

// FUNCTION: 00402580
void __fastcall FUN_00402580(void* cs) { DeleteCriticalSection(cs); }
