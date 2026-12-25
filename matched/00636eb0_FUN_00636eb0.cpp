// STATUS: MATCH
// DOES: [Network] Writes the address of the part at offset 0xc of the object to the 32-bit value at offset 0 of the given record.
struct S00636eb0 { void FUN_00636eb0(void** out); };
// FUNCTION: 00636eb0
void S00636eb0::FUN_00636eb0(void** out) { *out = (char*)this + 0xc; }
