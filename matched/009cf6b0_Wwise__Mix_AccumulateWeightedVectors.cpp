// STATUS: 12.1% SSE2 ramp accumulation scheduling
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 009cf6b0
// NAME: Wwise::Mix_AccumulateWeightedVectors

#include <xmmintrin.h>

extern float g_ramp[4]; // 0x0195b410

struct Mixer {
    int m_pad00;
    unsigned short m_numFrames; // +0x04

    void __stdcall Mix_AccumulateWeightedVectors(float* p1, float* p2, float* p3, float start, float step);
};

void __stdcall Mixer::Mix_AccumulateWeightedVectors(float* p1, float* p2, float* p3, float start, float step) {
    float s1 = start + step;
    g_ramp[0] = start;
    g_ramp[1] = start;
    g_ramp[2] = s1;
    g_ramp[3] = s1;
    float inc = step + step;
    unsigned int n = (unsigned int)(m_numFrames >> 2);
    __m128 vRamp = _mm_load_ps(g_ramp);
    __m128 vInc = _mm_set_ps1(inc);
    while (n != 0) {
        __m128 a = _mm_load_ps(p1);
        __m128 b = _mm_load_ps(p2);
        __m128 c = _mm_load_ps(p3);
        c = _mm_add_ps(c, _mm_mul_ps(_mm_add_ps(a, b), vRamp));
        _mm_store_ps(p3, c);
        p1 += 4;
        p2 += 4;
        p3 += 4;
        vRamp = _mm_add_ps(vRamp, vInc);
        n--;
    }
}
