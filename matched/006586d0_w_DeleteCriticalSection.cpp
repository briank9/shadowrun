// STATUS: MATCH
// w_DeleteCriticalSection: pushes ecx (the critical section) and tail-calls DeleteCriticalSection through the IAT
__declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

// FUNCTION: 006586d0
void __fastcall w_DeleteCriticalSection(void* cs) { DeleteCriticalSection(cs); }
