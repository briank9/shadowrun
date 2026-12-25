// STATUS: MATCH
// DOES: [Physics] Stores a number of 3 bits in the value at offset 0x28 (bits 24 to 26).
struct Obj28 { char pad_0[0x28]; unsigned f; void SetTop3(unsigned v); };
// FUNCTION: 006150a0
void Obj28::SetTop3(unsigned v) { f = (f & 0xf8ffffffu) | (v << 24); }
