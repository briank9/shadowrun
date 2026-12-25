// STATUS: MATCH
// DOES: [Shared] Writes the address of the part at offset 0x60 of the object to the 32-bit value at offset 0 of the given record.
struct S00637c60 { void FUN_00637c60(void** out); };
// FUNCTION: 00637c60
void S00637c60::FUN_00637c60(void** out) { *out = (char*)this + 0x60; }
