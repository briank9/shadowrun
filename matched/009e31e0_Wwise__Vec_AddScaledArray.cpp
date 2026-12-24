// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// NAME: Wwise::Vec_AddScaledArray
// DOES: [Audio] Adds two float arrays and multiplies the sum by a scale, four values at a time.
#include <xmmintrin.h>
namespace Wwise {
// FUNCTION: 009e31e0
void Vec_AddScaledArray(float* p1, float* p2, float scale, float* out, unsigned int count)
{
    __m128 vScale = _mm_load_ps1(&scale);

    unsigned int n = count >> 2;
    while (n != 0) {
        __m128 v1 = _mm_load_ps(p1);
        __m128 v2 = _mm_load_ps(p2);
        __m128 s = _mm_add_ps(v2, v1); s = _mm_mul_ps(s, vScale); _mm_store_ps(out, s);
        p1 += 4;
        p2 += 4;
        out += 4;
        n--;
    }
    unsigned int rem = count & 3;
    while (rem != 0) {
        *out = (*p1 + *p2) * scale;
        out++;
        p2++;
        p1++;
        rem--;
    }
}
}
