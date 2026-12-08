// STATUS: 20.3% register allocation differs (original keeps n in edx, block offset in eax, shift count in ecx)
// FLAGS: /O1 /Gy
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
  int wb = w << 5;
  int b = n - wb;
  if (b < 0x20) {
    unsigned m = (unsigned)-1 << (b & 0x1f);
    if (v == 0) {
      *p = *p & ~m;
      return;
    }
    *p = *p | m;
  }
}
