// STATUS: 12.9% COMPILER 1310 /arch:SSE2 prefetch loop, loop counter spill differs
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 009e4350
#include <xmmintrin.h>

struct Obj {
  unsigned size;
  char pad4[0x1b4];
  unsigned a[8]; // +0x1b8
  unsigned b[8]; // +0x1d8
  unsigned c[8]; // +0x1f8
  void Run();
};

void Obj::Run() {
  unsigned want0 = size << 3;
  for (int i = 0; i < 8; ++i) {
    unsigned want = want0;
    if (want >= 0x400) want = 0x400;
    unsigned bi = b[i];
    unsigned ci = c[i];
    unsigned ai = a[i];
    unsigned n1 = bi - ci;
    if (n1 >= want) n1 = want;
    for (unsigned off = 0; off < n1; off += 0x20) {
      _mm_prefetch((const char*)(ci + off), _MM_HINT_NTA);
    }
    if (n1 < want) {
      unsigned rem = want - n1;
      unsigned n2 = bi - ai;
      if (n2 >= rem) n2 = rem;
      for (unsigned off = 0; off < n2; off += 0x20) {
        _mm_prefetch((const char*)(ci + off), _MM_HINT_NTA);
      }
    }
  }
}
