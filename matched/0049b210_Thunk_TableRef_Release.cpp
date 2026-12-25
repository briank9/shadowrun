// STATUS: MATCH
// DOES: [Files] Lets go of the object behind the reference at offset 8.
// Thunk_TableRef_Release: adds 8 to ecx and tail-jumps to TableRef_ReleaseEntry (0x40155f)
void __fastcall TableRef_ReleaseEntry(void* self);

// FUNCTION: 0049b210
void __fastcall Thunk_TableRef_Release(char* self) { TableRef_ReleaseEntry(self + 8); }
