// STATUS: 11.3% original keeps this in eax (mov eax,ecx before the 2nd arg load); ours uses ecx/edx directly
struct Bitset {
  char pad_0[0x34];
  unsigned words[32];                                  // +0x34
  void ClearMutualFlags(unsigned a, unsigned b);
};

// FUNCTION: 00a63570
void Bitset::ClearMutualFlags(unsigned a, unsigned b) {
  unsigned* p = (unsigned*)((char*)this + 0x34);
  int i = 0;
  do {
    unsigned bit = 1u << i;
    if (a & bit) *p &= ~b;
    if (b & bit) *p &= ~a;
    ++i;
    ++p;
  } while (i < 32);
}
