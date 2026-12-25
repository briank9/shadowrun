// STATUS: MATCH (automatch: twin of 0049b210)
// DOES: [Core] Passes the call on to the part at offset 8 of the object.
// FUN_006619f0: adds 8 to ecx and tail-jumps to TableRef_ReleaseEntry (0x40155f)
void __fastcall TableRef_ReleaseEntry(void* self);

// FUNCTION: 006619f0
void __fastcall FUN_006619f0(char* self) { TableRef_ReleaseEntry(self + 8); }
