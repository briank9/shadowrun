// STATUS: MATCH (automatch: twin of 0046b7d0)
// FUN_004f74c0: pushes ecx (the critical section) and tail-calls LeaveCriticalSection through the IAT
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

// FUNCTION: 004f74c0
void __fastcall FUN_004f74c0(void* cs) { LeaveCriticalSection(cs); }
