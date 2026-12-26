// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d3940
// STATUS: MATCH
// DOES: [Math] Rounds a number to the nearest whole one.

#include <xmmintrin.h>

int __stdcall Wwise_Math_RoundToInt(float f) {
    return _mm_cvtss_si32(_mm_load_ss(&f));
}
