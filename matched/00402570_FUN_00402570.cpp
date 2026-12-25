// STATUS: MATCH (automatch: twin of 0046b7d0)
// DOES: [Core] Enters the critical section at the start of the object.
// FUN_00402570: pushes ecx (the critical section) and tail-calls EnterCriticalSection through the IAT
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);

// FUNCTION: 00402570
void __fastcall FUN_00402570(void* cs) { EnterCriticalSection(cs); }
