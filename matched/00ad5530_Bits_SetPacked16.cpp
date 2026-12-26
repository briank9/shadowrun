// STATUS: MATCH
// DOES: [Physics] Stores a new number in a packed 2-byte entry: two 7-bit numbers and a count of 0 or 1.
// NAME: hkDeactivationIndex_SetPacked
struct Bits {
  char pad_0[0xa];
  void SetPacked16(int idx, int p2);
};

// FUNCTION: 00ad5530
void Bits::SetPacked16(int idx, int p2) {
  unsigned char* addr = (unsigned char*)this + 2 * idx + 0xa;
  int x = *addr & 0x7f;
  int t = x - (x >> 6) + 1;
  int w = (((p2 << 7) | x) << 7) | t;
  *(unsigned short*)addr = (unsigned short)w;
}
