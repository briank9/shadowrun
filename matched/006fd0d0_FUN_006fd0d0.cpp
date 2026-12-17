// STATUS: MATCH
// clear bit i in a bit array at this+0x130
struct Bits { char pad_0[0x130]; unsigned* words; void ClearBit(unsigned i); };
// FUNCTION: 006fd0d0
void Bits::ClearBit(unsigned i) {
    words[i >> 5] &= ~(1u << (i & 31));
}
