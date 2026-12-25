// STATUS: MATCH (automatch: twin of 0046b7d0)
// DOES: [Core] Enters the critical section at the start of the object.
// FUN_004da740: pushes ecx (the critical section) and tail-calls EnterCriticalSection through the IAT
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);

// FUNCTION: 004da740
void __fastcall FUN_004da740(void* cs) { EnterCriticalSection(cs); }
