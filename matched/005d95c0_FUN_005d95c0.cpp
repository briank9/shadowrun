// STATUS: MATCH (automatch: twin of 0049b210)
// FUN_005d95c0: adds 8 to ecx and tail-jumps to TableRef_ReleaseEntry (0x40155f)
void __fastcall TableRef_ReleaseEntry(void* self);

// FUNCTION: 005d95c0
void __fastcall FUN_005d95c0(char* self) { TableRef_ReleaseEntry(self + 8); }
