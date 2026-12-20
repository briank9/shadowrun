// STATUS: 60.5% improved from 12.7% (exact 215/215 bytes). /O2 /Gy /G7 without /arch:SSE.
// FUNCTION: 009cf780
// STATUS: PARTIAL 12.7%
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7
// FUNCTION: 009cf780
// NAME: Wwise::Vec4Buffer_ScaleAccumulate

#include <xmmintrin.h>

extern float g_tmpVec[4]; // 0x0195b410

struct Vec4Scaler {
    unsigned int pad00;
    unsigned short m_numFrames; // +0x04

    void ScaleAccumulate(float* pIn, float* pOut, float v0, float d0, float v1, float d1);
};

void Vec4Scaler::ScaleAccumulate(float* pIn, float* pOut, float v0, float d0, float v1, float d1) {
    float v0_1 = v0 + d0;
    g_tmpVec[0] = v0;
    g_tmpVec[1] = v0;
    g_tmpVec[2] = v0_1;
    g_tmpVec[3] = v0_1;
    __m128 mGain0 = _mm_load_ps(g_tmpVec);

    float v1_1 = v1 + d1;
    g_tmpVec[0] = v1;
    g_tmpVec[1] = v1;
    g_tmpVec[2] = v1_1;
    g_tmpVec[3] = v1_1;
    __m128 mGain1 = _mm_load_ps(g_tmpVec);

    __m128 mInc0 = _mm_set1_ps(d0 + d0);
    __m128 mInc1 = _mm_set1_ps(d1 + d1);

    unsigned int n = m_numFrames;
    float* pIn1 = pIn + n;
    unsigned int iters = n >> 2;
    for (unsigned int i = 0; i < iters; ++i) {
        __m128 a = _mm_mul_ps(_mm_load_ps(pIn), mGain0);
        __m128 b = _mm_mul_ps(_mm_load_ps(pIn1), mGain1);
        _mm_store_ps(pOut, _mm_unpacklo_ps(a, b));
        _mm_store_ps(pOut + 4, _mm_unpackhi_ps(a, b));
        pIn += 4;
        pIn1 += 4;
        pOut += 8;
        mGain0 = _mm_add_ps(mGain0, mInc0);
        mGain1 = _mm_add_ps(mGain1, mInc1);
    }
}
