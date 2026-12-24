// STATUS: MATCH
// DOES: [Audio] Adds seven sound buffers together, four samples at a time, multiplies the sum by a volume and writes it to the output buffer.
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <xmmintrin.h>
// FUNCTION: 0x009e32f0
void __cdecl Vec4_SumSevenScaled(
    float* p1, float* p2, float* p3, float* p4,
    float* p5, float* p6, float* p7,
    float scale, float* pOut, unsigned int uCount)
{
    unsigned int n = uCount >> 2;
    __m128 vScale = _mm_load_ps1(&scale);
    while (n != 0) {
        __m128 sum = _mm_load_ps(p1), x;
        x = _mm_load_ps(p2); sum = _mm_add_ps(x, sum);
        x = _mm_load_ps(p3); sum = _mm_add_ps(x, sum);
        x = _mm_load_ps(p4); sum = _mm_add_ps(x, sum);
        x = _mm_load_ps(p5); sum = _mm_add_ps(x, sum);
        x = _mm_load_ps(p6); sum = _mm_add_ps(x, sum);
        x = _mm_load_ps(p7); sum = _mm_add_ps(x, sum);
        sum = _mm_mul_ps(sum, vScale);
        _mm_store_ps(pOut, sum);
        p1 += 4; p2 += 4; p3 += 4; p4 += 4;
        p5 += 4; p6 += 4; p7 += 4; pOut += 4;
        --n;
    }
}
