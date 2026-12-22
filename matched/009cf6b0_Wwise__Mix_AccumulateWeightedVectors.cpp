// STATUS: 94.2% - thiscall, 5 parameters; only the xmm register numbering differs
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <xmmintrin.h>
extern float g_tmpVec[4]; // 0x0195b410
struct Vec4WeightedMixer {
    unsigned int pad00;
    unsigned short m_numFrames; // +0x04
    void AccumulateWeightedVectors(float* pIn1, float* pIn2, float* pOut, float v0, float d0);
};
// FUNCTION: 009cf6b0
void Vec4WeightedMixer::AccumulateWeightedVectors(float* pIn1, float* pIn2, float* pOut, float v0, float d0) {
    float v0_1 = v0 + d0;
    g_tmpVec[0] = v0;
    g_tmpVec[1] = v0;
    g_tmpVec[2] = v0_1;
    g_tmpVec[3] = v0_1;
    __m128 mGain = _mm_load_ps(g_tmpVec);
    float t = d0 + d0;
    __m128 mInc = _mm_load_ps1(&t);
    unsigned int iters = m_numFrames >> 2;
    for (unsigned int i = 0; i < iters; ++i) {
        _mm_store_ps(pOut, _mm_add_ps(_mm_load_ps(pOut), _mm_mul_ps(_mm_add_ps(_mm_load_ps(pIn1), _mm_load_ps(pIn2)), mGain)));
        pIn1 += 4;
        pIn2 += 4;
        pOut += 4;
        mGain = _mm_add_ps(mGain, mInc);
 }
}
