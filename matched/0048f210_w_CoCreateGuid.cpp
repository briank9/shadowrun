// STATUS: MATCH
// NAME: Guid_Create
// DOES: [Core] Creates a new unique 16-byte id.
// w_CoCreateGuid: pushes ecx (the critical section) and tail-calls CoCreateGuid through the IAT
__declspec(dllimport) void __stdcall CoCreateGuid(void* cs);

// FUNCTION: 0048f210
void __fastcall w_CoCreateGuid(void* cs) { CoCreateGuid(cs); }
