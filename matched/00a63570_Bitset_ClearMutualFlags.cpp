// STATUS: MATCH (declare i = 0 before the p pointer (ecx freed by mov eax,ecx first))
// DOES: [Physics] Forbids two sets of collision groups (as bits) to touch each other.
// NAME: hkGroupFilter_disableCollisionsUsingBitfield
struct Bitset {
  char pad_0[0x34];
  unsigned words[32];                                  // +0x34
  void ClearMutualFlags(unsigned a, unsigned b);
};

// FUNCTION: 00a63570
// FLAGS: /O2 /Gy /EHsc
void Bitset::ClearMutualFlags(unsigned a, unsigned b) {
  int i = 0;
  unsigned* p = (unsigned*)((char*)this + 0x34);
  do {
    unsigned bit = 1u << i;
    if (a & bit) *p &= ~b;
    if (b & bit) *p &= ~a;
    ++i;
    ++p;
  } while (i < 32);
}
