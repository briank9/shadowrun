// STATUS: MATCH
// DOES: [AI] Returns the highest of the bits up to 0x20000 that is set both in the argument and in the value at offset 0x10, or zero.
struct MaskOwner { char pad_0[0x10]; unsigned mask; unsigned FindHighestCommonBit(unsigned m) const; };
// FUNCTION: 005f7720
unsigned MaskOwner::FindHighestCommonBit(unsigned m) const {
  int i = 0x11;
  for (;;) {
    unsigned b = 1u << i;
    if ((m & b) != 0 && (mask & b) != 0) break;
    i--;
    if (i < 0) return 0;
  }
  return 1u << i;
}
