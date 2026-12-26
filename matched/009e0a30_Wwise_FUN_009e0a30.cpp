// STATUS: MATCH (automatch: twin of 0046b7d0)
// DOES: [Audio] Destroys the lock in the object.
// NAME: Wwise_Obj_Destroy_009e0a30
// Wwise_FUN_009e0a30: pushes ecx (the critical section) and tail-calls DeleteCriticalSection through the IAT
__declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

// FUNCTION: 009e0a30
void __fastcall Wwise_FUN_009e0a30(void* cs) { DeleteCriticalSection(cs); }
