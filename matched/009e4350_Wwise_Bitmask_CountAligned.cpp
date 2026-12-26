// STATUS: MATCH
// twin of 009e42b0 (8 buckets at +0x1b8, size << 3)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Loads the next part (up to 1 KB) of each of 8 delay lines of the reverb into the processor cache, also where the buffer wraps round.
// NAME: Wwise::ReverbCombs_Prefetch8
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
