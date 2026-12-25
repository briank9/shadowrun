// STATUS: MATCH (automatch: twin of 0049b210)
// DOES: [Core] Passes the call on to the part at offset 8 of the object.
// FUN_005d95c0: adds 8 to ecx and tail-jumps to TableRef_ReleaseEntry (0x40155f)
void __fastcall TableRef_ReleaseEntry(void* self);

// FUNCTION: 005d95c0
void __fastcall FUN_005d95c0(char* self) { TableRef_ReleaseEntry(self + 8); }
