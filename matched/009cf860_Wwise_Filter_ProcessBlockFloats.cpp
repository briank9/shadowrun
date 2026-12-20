// FUNCTION: 009cf860
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <xmmintrin.h>

extern __declspec(align(16)) float g_ramp_195b410[4];

struct AkMixer {
    unsigned int pad0;
    unsigned short m_uNumFrames; // +0x04

    void Filter_ProcessBlockFloats(
        __m128* pIn,
        __m128* pOut,
        float g0, float d0,
        float g1, float d1,
        float g2, float d2,
        float g3, float d3,
        float g4, float d4,
        float g5, float d5);
};

static __forceinline __m128 makeGain(float g, float d) {
    float g1 = g + d;
    g_ramp_195b410[0] = g;
    g_ramp_195b410[1] = g;
    g_ramp_195b410[2] = g1;
    g_ramp_195b410[3] = g1;
    return _mm_load_ps(g_ramp_195b410);
}

static __forceinline __m128 makeStep(float d) {
    float s = d + d;
    return _mm_load1_ps(&s);
}

void AkMixer::Filter_ProcessBlockFloats(
    __m128* pIn,
    __m128* pOut,
    float g0, float d0,
    float g1, float d1,
    float g2, float d2,
    float g3, float d3,
    float g4, float d4,
    float g5, float d5)
{
    __m128 vG0 = makeGain(g0, d0);
    __m128 vG1 = makeGain(g1, d1);
    __m128 vG2 = makeGain(g2, d2);
    __m128 vG3 = makeGain(g3, d3);
    __m128 vG4 = makeGain(g4, d4);
    __m128 vG5 = makeGain(g5, d5);

    __m128 vD0 = makeStep(d0);
    __m128 vD1 = makeStep(d1);
    __m128 vD2 = makeStep(d2);
    __m128 vD3 = makeStep(d3);
    __m128 vD4 = makeStep(d4);
    __m128 vD5 = makeStep(d5);

    unsigned int n = m_uNumFrames;
    float* f0 = (float*)pIn;
    float* f1 = f0 + n;
    float* f2 = f1 + n;
    float* f3 = f2 + n;
    float* f4 = f3 + n;
    float* f5 = f4 + n;

    __m128* p0 = (__m128*)f0;
    __m128* p1 = (__m128*)f1;
    __m128* p2 = (__m128*)f2;
    __m128* p3 = (__m128*)f3;
    __m128* p4 = (__m128*)f4;
    __m128* p5 = (__m128*)f5;

    unsigned int blocks = n >> 2;
    while (blocks-- != 0) {
        __m128 s0 = _mm_mul_ps(*p0++, vG0);
        vG0 = _mm_add_ps(vG0, vD0);
        __m128 s1 = _mm_mul_ps(*p1++, vG1);
        vG1 = _mm_add_ps(vG1, vD1);
        __m128 s2 = _mm_mul_ps(*p2++, vG2);
        vG2 = _mm_add_ps(vG2, vD2);
        __m128 s3 = _mm_mul_ps(*p3++, vG3);
        vG3 = _mm_add_ps(vG3, vD3);
        __m128 s4 = _mm_mul_ps(*p4++, vG4);
        vG4 = _mm_add_ps(vG4, vD4);
        __m128 s5 = _mm_mul_ps(*p5++, vG5);
        vG5 = _mm_add_ps(vG5, vD5);

        __m128 a0 = _mm_shuffle_ps(s0, s1, 0x44);
        __m128 a1 = _mm_shuffle_ps(s0, s1, 0xee);
        __m128 b0 = _mm_shuffle_ps(s2, s3, 0x44);
        __m128 b1 = _mm_shuffle_ps(s2, s3, 0xee);
        __m128 c0 = _mm_shuffle_ps(s4, s5, 0x44);
        __m128 c1 = _mm_shuffle_ps(s4, s5, 0xee);

        pOut[0] = _mm_shuffle_ps(a0, b0, 0x88);
        pOut[1] = _mm_shuffle_ps(c0, a0, 0xd8);
        pOut[2] = _mm_shuffle_ps(b0, c0, 0xdd);
        pOut[3] = _mm_shuffle_ps(a1, b1, 0x88);
        pOut[4] = _mm_shuffle_ps(c1, a1, 0xd8);
        pOut[5] = _mm_shuffle_ps(b1, c1, 0xdd);
        pOut += 6;
    }
}
