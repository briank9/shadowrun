// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Makes the vector unit of the processor round down.
// NAME: Cpu_SetRoundDown_009d3900
#include <xmmintrin.h>
void F() {
  unsigned v = _mm_getcsr();
  v = (v & 0xffffbfff) | 0x2000;
  _mm_setcsr(v);
}
// FUNCTION: 009d3900
