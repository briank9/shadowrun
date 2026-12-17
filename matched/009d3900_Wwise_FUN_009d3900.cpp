// STATUS: MATCH
// FLAGS: /O2 /Gy
#include <xmmintrin.h>
void F() {
  unsigned v = _mm_getcsr();
  v = (v & 0xffffbfff) | 0x2000;
  _mm_setcsr(v);
}
// FUNCTION: 009d3900
