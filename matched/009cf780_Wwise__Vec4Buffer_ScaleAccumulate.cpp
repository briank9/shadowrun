// STATUS: MATCH (cl 13.10 /O2 /Gy, no /G7: dec esi; _mm_load_ps1 of one reused float local; pOut += 4 between the two stores)
// NAME: Wwise::Vec4Buffer_ScaleAccumulate
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Multiplies two channels by volumes that change evenly and writes them alternately, left and right.
#include <xmmintrin.h>

extern float g_tmpVec[4]; // 0x0195b410

struct Vec4Scaler {
    unsigned int pad00;
    unsigned short m_numFrames; // +0x04

    void ScaleAccumulate(float* pIn, float* pOut, float v0, float d0, float v1, float d1);
};

// FUNCTION: 009cf780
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

    float t = d0 + d0;
    __m128 mInc0 = _mm_load_ps1(&t);
    t = d1 + d1;
    __m128 mInc1 = _mm_load_ps1(&t);
    unsigned int n = m_numFrames;
    float* pIn1 = pIn + n;
    unsigned int iters = n >> 2;
    for (unsigned int i = 0; i < iters; ++i) {
        __m128 a = _mm_mul_ps(_mm_load_ps(pIn), mGain0);
        __m128 b = _mm_mul_ps(_mm_load_ps(pIn1), mGain1);
        _mm_store_ps(pOut, _mm_unpacklo_ps(a, b));
        pOut += 4;
        _mm_store_ps(pOut, _mm_unpackhi_ps(a, b));
        pIn += 4;
        pIn1 += 4;
        pOut += 4;
        mGain0 = _mm_add_ps(mGain0, mInc0);
        mGain1 = _mm_add_ps(mGain1, mInc1);
    }
}
