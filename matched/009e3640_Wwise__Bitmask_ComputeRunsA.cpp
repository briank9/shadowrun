// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 009e3640
// NAME: Wwise::Bitmask_ComputeRunsA
// DOES: [Audio] Loads the next part of every sample buffer of this object into the processor cache, also where the buffer wraps round.
#include <xmmintrin.h>

struct Obj {
  unsigned size;
  unsigned pad4[3];
  unsigned a[8]; // +0x10
  unsigned b[8]; // +0x30
  unsigned c[8]; // +0x50
  void Run();
};
#define Min(x, y) (((x) < (y)) ? (x) : (y))
inline unsigned Min2(unsigned x, unsigned y) { return x < y ? x : y; }
inline void PreU(unsigned p, unsigned n) { for (unsigned off = 0; off < n; off += 0x20) _mm_prefetch((const char*)(p + off), _MM_HINT_NTA); }
void Obj::Run() {
  for (int i = 0; i < 8; ++i) {
    unsigned bi = b[i];
    unsigned ci = c[i];
    unsigned ai = a[i];
    unsigned want = Min2(size << 2, 0x400);
    unsigned n1 = Min2(bi - ci, want);
    PreU(ci, n1);
    if (n1 < want) {
      unsigned wr = bi - ai;
      n1 = Min(wr, want - n1);
      PreU(ci, n1);
    }
  }
}
