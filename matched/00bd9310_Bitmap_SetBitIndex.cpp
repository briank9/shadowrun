// STATUS: 93.2% (59/59B; only mov ecx,edx; sub ecx,eax vs sub edx,eax; mov ecx,edx differs)
struct Bits {
  unsigned* data;
  int pad_4;
  unsigned count;
  void SetBitIndex(int v);
};

// FUNCTION: 00bd9310
void Bits::SetBitIndex(int v) {
  int n = (int)(count & 0x7fffffffU);
  int w = (n - 1) >> 5;
  unsigned* p = data + w;
  if (n - (w << 5) < 0x20) {
    unsigned m = (unsigned)-1 << (n - (w << 5));
    if (v == 0) {
      *p &= ~m;
      return;
    }
    *p |= m;
  }
}
