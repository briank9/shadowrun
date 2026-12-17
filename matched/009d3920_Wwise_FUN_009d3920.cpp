// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <xmmintrin.h>
extern unsigned int g_roundMode;

// FUNCTION: 009d3920
void Wwise_FUN_009d3920() {
    _mm_setcsr((_mm_getcsr() & 0xffff9fff) | g_roundMode);
}
