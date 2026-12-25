// STATUS: MATCH
// DOES: [Shared] Writes the address of the part at offset 0x60 of the object to the 32-bit value at offset 0 of the given record.
struct S006380c0 { void FUN_006380c0(void** out); };
// FUNCTION: 006380c0
void S006380c0::FUN_006380c0(void** out) { *out = (char*)this + 0x60; }
