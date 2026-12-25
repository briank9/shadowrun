// STATUS: MATCH (automatch: twin of 0046b7d0)
// DOES: [Core] Enters the critical section at the start of the object.
// FUN_004f74b0: pushes ecx (the critical section) and tail-calls EnterCriticalSection through the IAT
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);

// FUNCTION: 004f74b0
void __fastcall FUN_004f74b0(void* cs) { EnterCriticalSection(cs); }
