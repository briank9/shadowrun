// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 009d1fc0

#include <xmmintrin.h>
#include <mmintrin.h>

void __fastcall Audio_ConvertFloatToInt16(short* pOut, const float* pIn, unsigned long uCount) {
    const float* pEnd = pIn + uCount;
    __m128 vScale = _mm_set1_ps(32767.0f);
    while (pIn < pEnd) {
        __m128 v0 = _mm_load_ps(pIn);
        __m128 v1 = _mm_load_ps(pIn + 4);
        __m128 v2 = _mm_load_ps(pIn + 8);
        __m128 v3 = _mm_load_ps(pIn + 12);

        v0 = _mm_mul_ps(v0, vScale);
        __m64 m0h = _mm_cvtps_pi32(_mm_movehl_ps(v0, v0));
        __m64 m0l = _mm_cvtps_pi32(v0);
        _mm_stream_pi((__m64*)(pOut), _mm_packs_pi32(m0l, m0h));

        v1 = _mm_mul_ps(v1, vScale);
        __m64 m1h = _mm_cvtps_pi32(_mm_movehl_ps(v1, v1));
        __m64 m1l = _mm_cvtps_pi32(v1);
        _mm_stream_pi((__m64*)(pOut + 4), _mm_packs_pi32(m1l, m1h));

        v2 = _mm_mul_ps(v2, vScale);
        __m64 m2h = _mm_cvtps_pi32(_mm_movehl_ps(v2, v2));
        __m64 m2l = _mm_cvtps_pi32(v2);
        _mm_stream_pi((__m64*)(pOut + 8), _mm_packs_pi32(m2l, m2h));

        v3 = _mm_mul_ps(v3, vScale);
        __m64 m3h = _mm_cvtps_pi32(_mm_movehl_ps(v3, v3));
        __m64 m3l = _mm_cvtps_pi32(v3);
        _mm_stream_pi((__m64*)(pOut + 12), _mm_packs_pi32(m3l, m3h));

        pIn += 16;
        pOut += 16;
    }
    _mm_empty();
}
