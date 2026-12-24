// STATUS: MATCH
// DOES: [Audio] Adds the sum of two sample buffers, times a gain that ramps up along the buffer, to an output buffer, four samples at a time.
// FILLER: one _ReadWriteBarrier(), emits no code; without it only the xmm register numbers differ.
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <xmmintrin.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
        __m128 sum = _mm_add_ps(_mm_load_ps(pIn1), _mm_load_ps(pIn2));
        _ReadWriteBarrier(); // FILLER: see the header
        __m128 scaled = _mm_mul_ps(sum, mGain);
        __m128 mixed = _mm_add_ps(_mm_load_ps(pOut), scaled);
        _mm_store_ps(pOut, mixed);
        pIn1 += 4;
        pIn2 += 4;
        pOut += 4;
        mGain = _mm_add_ps(mGain, mInc);
    }
}
