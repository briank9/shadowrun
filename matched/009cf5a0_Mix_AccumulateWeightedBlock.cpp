// STATUS: MATCH
// FUNCTION: 009cf5a0
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds the samples of a channel, multiplied by a volume that may change evenly, to a channel of the mix, eight at a time.
// NAME: Wwise::Mixer_AddChannel
// COMPILER: 1310

#include <xmmintrin.h>

extern float g_ramp[4];

struct Mixer {
    unsigned long m_0;
    unsigned short m_uNumSamples;

    void Mix_AccumulateWeightedBlock(float** ppIn, float** ppOut, float fGain, float fStep);
};

void Mixer::Mix_AccumulateWeightedBlock(float** ppIn, float** ppOut, float fGain, float fStep) {
    float* pIn = *ppIn;
    float* pOut = *ppOut;
    float* pEnd = pIn + m_uNumSamples;

    if (fStep == 0.0f) {
        g_ramp[0] = fGain;
        g_ramp[1] = fGain;
        g_ramp[2] = fGain;
        g_ramp[3] = fGain;
        __m128 vGain = _mm_load_ps(g_ramp);
        do {
            __m128 v0 = _mm_load_ps(pIn);
            __m128 v1 = _mm_load_ps(pIn + 4);
            pIn += 8;
            __m128 o0 = _mm_load_ps(pOut);
            __m128 o1 = _mm_load_ps(pOut + 4);
            o0 = _mm_add_ps(o0, _mm_mul_ps(v0, vGain));
            _mm_store_ps(pOut, o0);
            o1 = _mm_add_ps(o1, _mm_mul_ps(v1, vGain));
            _mm_store_ps(pOut + 4, o1);
            pOut += 8;
        } while (pIn < pEnd);
    } else {
        float fStep2 = fStep + fStep;
        __m128 vStep = _mm_load_ps1(&fStep2);
        g_ramp[0] = fGain;
        g_ramp[1] = fGain;
        float fGain1 = fGain + fStep;
        g_ramp[2] = fGain1;
        g_ramp[3] = fGain1;
        __m128 vG0 = _mm_load_ps(g_ramp);
        __m128 vG1 = _mm_add_ps(vG0, vStep);
        vStep = _mm_add_ps(vStep, vStep);
        do {
            __m128 v0 = _mm_load_ps(pIn);
            __m128 v1 = _mm_load_ps(pIn + 4);
            pIn += 8;
            __m128 o0 = _mm_load_ps(pOut);
            __m128 o1 = _mm_load_ps(pOut + 4);
            o0 = _mm_add_ps(o0, _mm_mul_ps(v0, vG0));
            _mm_store_ps(pOut, o0);
            o1 = _mm_add_ps(o1, _mm_mul_ps(v1, vG1));
            _mm_store_ps(pOut + 4, o1);
            pOut += 8;
            vG0 = _mm_add_ps(vG0, vStep);
            vG1 = _mm_add_ps(vG1, vStep);
        } while (pIn < pEnd);
    }

    *ppIn = pEnd;
    *ppOut = pOut;
}
