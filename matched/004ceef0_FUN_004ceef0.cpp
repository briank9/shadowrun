// STATUS: MATCH
// DOES: [Core] Returns whether the bit with the given number is set in the list of bits at offset 0x130 of the object.
// thiscall, one arg: bit i of the dword bitset at this+0x130 (returns 0/1).
struct BitSetHolder { char pad_0[0x130]; unsigned* bits; int Test(unsigned i); };

// FUNCTION: 004ceef0
int BitSetHolder::Test(unsigned i) { return (bits[i >> 5] & (1u << (i & 31))) != 0; }
