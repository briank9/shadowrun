// STATUS: MATCH
// DOES: [Network] Writes the address of the part at offset 0x7c of the object to the 32-bit value at offset 0 of the given record.
struct S00639f10 { void FUN_00639f10(void** out); };
// FUNCTION: 00639f10
void S00639f10::FUN_00639f10(void** out) { *out = (char*)this + 0x7c; }
