// STATUS: MATCH
// thiscall, one arg: bit i of the dword bitset at this+0x130 (returns 0/1).
struct BitSetHolder { char pad_0[0x130]; unsigned* bits; int Test(unsigned i); };

// FUNCTION: 004ceef0
int BitSetHolder::Test(unsigned i) { return (bits[i >> 5] & (1u << (i & 31))) != 0; }
