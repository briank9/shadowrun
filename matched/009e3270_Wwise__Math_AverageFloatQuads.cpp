// STATUS: MATCH
// NAME: Wwise::Math_AverageFloatQuads
// COMPILER: 1310
// DOES: [Audio] Writes the scaled sum of five input buffers to the output buffer.
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 009e3270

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
    unsigned int n = count >> 2;
    __m128 vScale = _mm_load_ps1(&scale);
    while (n != 0) {
        __m128 s = _mm_load_ps(p1); __m128 t = _mm_load_ps(p2); s = _mm_add_ps(t, s); t = _mm_load_ps(p3); s = _mm_add_ps(t, s); t = _mm_load_ps(p4); s = _mm_add_ps(t, s); t = _mm_load_ps(p5); s = _mm_add_ps(t, s); s = _mm_mul_ps(s, vScale); _mm_store_ps(out, s);
        p1 += 4; p2 += 4; p3 += 4; p4 += 4; p5 += 4; out += 4;
    n--; }
}
}
