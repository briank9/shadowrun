// STATUS: MATCH (automatch: twin of 0046b7d0)
// FUN_004da750: pushes ecx (the critical section) and tail-calls LeaveCriticalSection through the IAT
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

// FUNCTION: 004da750
void __fastcall FUN_004da750(void* cs) { LeaveCriticalSection(cs); }
