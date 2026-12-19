// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 009e3270
// NAME: Wwise::Math_AverageFloatQuads

#include <xmmintrin.h>

namespace Wwise {
void Math_AverageFloatQuads(
    float* p1,
    float* p2,
    float* p3,
    float* p4,
    float* p5,
    float scale,
    float* out,
    unsigned int count)
{
    __m128 vScale = _mm_set_ps1(scale);
    unsigned int n = count >> 2;
    while (n != 0) {
        __m128 v1 = _mm_load_ps(p1);
        __m128 v2 = _mm_load_ps(p2);
        __m128 v3 = _mm_load_ps(p3);
        __m128 v4 = _mm_load_ps(p4);
        __m128 v5 = _mm_load_ps(p5);
        __m128 s = _mm_add_ps(v1, v2);
        s = _mm_add_ps(s, v3);
        s = _mm_add_ps(s, v4);
        s = _mm_add_ps(s, v5);
        s = _mm_mul_ps(s, vScale);
        _mm_store_ps(out, s);
        out += 4;
        p1 += 4;
        p2 += 4;
        p3 += 4;
        p4 += 4;
        p5 += 4;
        n--;
    }
}
}
