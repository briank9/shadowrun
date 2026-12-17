// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d3940
// STATUS: MATCH

#include <xmmintrin.h>

int __stdcall Wwise_Math_RoundToInt(float f) {
    return _mm_cvtss_si32(_mm_load_ss(&f));
}
