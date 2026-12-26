// STATUS: MATCH
// /arch:SSE (not SSE2: shl and dec); one n reused for both ranges, reads b,c,a then ternary want clamp, d = bi - ai named before the second min
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Loads the next part (up to 1 KB) of each of 16 delay lines of the reverb into the processor cache, also where the buffer wraps round.
// NAME: Wwise::ReverbCombs_Prefetch16
// FUNCTION: 009e42b0
#include <xmmintrin.h>

struct Obj {
  unsigned size;
  char pad4[0xc];
  unsigned a[16]; // +0x10
  unsigned b[16]; // +0x50
  unsigned c[16]; // +0x90
  void Run();
};

void Obj::Run() {
  unsigned want0 = size << 2;
  for (int i = 0; i < 16; ++i) {
    unsigned bi = b[i];
    unsigned ci = c[i];
    unsigned ai = a[i];
    unsigned want = want0 < 0x400 ? want0 : 0x400;
    unsigned n;
    n = (bi - ci < want) ? bi - ci : want;
    for (unsigned off = 0; off < n; off += 0x20) _mm_prefetch((const char*)(ci + off), _MM_HINT_NTA);
    if (n < want) {
      unsigned d = bi - ai;
      n = (d < want - n) ? d : want - n;
      for (unsigned off = 0; off < n; off += 0x20) _mm_prefetch((const char*)(ci + off), _MM_HINT_NTA);
    }
  }
}
