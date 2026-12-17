// STATUS: MATCH (automatch: twin of 0046b7d0)
// FUN_0098ae20: pushes ecx (the critical section) and tail-calls DeleteCriticalSection through the IAT
__declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

// FUNCTION: 0098ae20
void __fastcall FUN_0098ae20(void* cs) { DeleteCriticalSection(cs); }
