// STATUS: MATCH
// DOES: [Core] Deletes the critical section at the start of the object.
// w_DeleteCriticalSection: pushes ecx (the critical section) and tail-calls DeleteCriticalSection through the IAT
__declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

// FUNCTION: 00471cd0
void __fastcall w_DeleteCriticalSection(void* cs) { DeleteCriticalSection(cs); }
