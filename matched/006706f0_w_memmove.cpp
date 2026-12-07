// STATUS: MATCH
void* __cdecl memmove(void* dst, const void* src, unsigned int n);

struct BitBuf {
  int f0;
  unsigned char f4;
  char pad_0[3];
  int f8;
  char fc[1];
  BitBuf* w_memmove(void* src, int bits);
};

// FUNCTION: 006706f0
BitBuf* BitBuf::w_memmove(void* src, int bits) {
  f8 = bits;
  f0 = (int)0x80000000;
  memmove(fc, src, (unsigned)(bits + 7) >> 3);
  f4 = 0;
  return this;
}
