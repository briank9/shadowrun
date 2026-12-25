// STATUS: MATCH (automatch: twin of 0046b7d0)
// DOES: [Core] Leaves the critical section at the start of the object.
// FUN_00402580: pushes ecx (the critical section) and tail-calls LeaveCriticalSection through the IAT
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

// FUNCTION: 00402580
void __fastcall FUN_00402580(void* cs) { LeaveCriticalSection(cs); }
