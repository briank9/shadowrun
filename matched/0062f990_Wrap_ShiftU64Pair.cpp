// STATUS: MATCH
// DOES: [Network] Writes the 64-bit number of a user (offset 0x48) into a message.
// Stdcall: adds 0x48 to the pointer argument in its stack slot and tail-jumps to the stdcall at 0x65d2f0.
void __stdcall Target_65d2f0(void* p);

// FUNCTION: 0062f990
void __stdcall Wrap_ShiftU64Pair(char* p) {
  Target_65d2f0(p + 0x48);
}
