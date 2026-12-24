// STATUS: 59.7% setup matches up to xmm numbering; the products of channels 1, 3 and 5 are written to memory as in the original, but through a pointer and one register too late
// DOES: [Audio] Interleaves a six-channel sound buffer four samples at a time while each channel's volume slides to its target.
// FUNCTION: 009cf860
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <xmmintrin.h>

extern float g_tmpVec[4]; // 0x0195b410

struct Ramp { float v; float d; };
struct Vec4Scaler {
    unsigned int pad00;
    unsigned short m_numFrames; // +0x04

    void Filter_ProcessBlockFloats(float* pIn, float* pOut, Ramp r0, Ramp r1, Ramp r2, Ramp r3, Ramp r4, Ramp r5);
};

void Vec4Scaler::Filter_ProcessBlockFloats(float* pIn, float* pOut, Ramp r0, Ramp r1, Ramp r2, Ramp r3, Ramp r4, Ramp r5) {
    float e0 = r0.v + r0.d;
    g_tmpVec[0] = r0.v;
    g_tmpVec[1] = r0.v;
    g_tmpVec[2] = e0;
    g_tmpVec[3] = e0;
    __m128 mGain0 = _mm_load_ps(g_tmpVec);
    float e1 = r1.v + r1.d;
    g_tmpVec[0] = r1.v;
    g_tmpVec[1] = r1.v;
    g_tmpVec[2] = e1;
    g_tmpVec[3] = e1;
    __m128 mGain1 = _mm_load_ps(g_tmpVec);
    float e2 = r2.v + r2.d;
    g_tmpVec[0] = r2.v;
    g_tmpVec[1] = r2.v;
    g_tmpVec[2] = e2;
    g_tmpVec[3] = e2;
    __m128 mGain2 = _mm_load_ps(g_tmpVec);
    float e3 = r3.v + r3.d;
    g_tmpVec[0] = r3.v;
    g_tmpVec[1] = r3.v;
    g_tmpVec[2] = e3;
    g_tmpVec[3] = e3;
    __m128 mGain3 = _mm_load_ps(g_tmpVec);
    float e4 = r4.v + r4.d;
    g_tmpVec[0] = r4.v;
    g_tmpVec[1] = r4.v;
    g_tmpVec[2] = e4;
    g_tmpVec[3] = e4;
    __m128 mGain4 = _mm_load_ps(g_tmpVec);
    float e5 = r5.v + r5.d;
    g_tmpVec[0] = r5.v;
    g_tmpVec[1] = r5.v;
    g_tmpVec[2] = e5;
    g_tmpVec[3] = e5;
    __m128 mGain5 = _mm_load_ps(g_tmpVec);
    float t;
    t = r0.d + r0.d;
    __m128 mInc0 = _mm_load_ps1(&t);
    t = r1.d + r1.d;
    __m128 mInc1 = _mm_load_ps1(&t);
    t = r2.d + r2.d;
    __m128 mInc2 = _mm_load_ps1(&t);
    t = r3.d + r3.d;
    __m128 mInc3 = _mm_load_ps1(&t);
    t = r4.d + r4.d;
    __m128 mInc4 = _mm_load_ps1(&t);
    t = r5.d + r5.d;
    __m128 mInc5 = _mm_load_ps1(&t);

    unsigned int n = m_numFrames;
    float* p1 = pIn + n;
    float* p2 = p1 + n;
    float* p3 = p2 + n;
    float* p4 = p3 + n;
    float* p5 = p4 + n;
    unsigned int iters = n >> 2;
    for (unsigned int i = 0; i < iters; ++i) {
        __m128 s0 = _mm_mul_ps(_mm_load_ps(pIn), mGain0);
        mGain0 = _mm_add_ps(mGain0, mInc0);
        pIn += 4;
        __m128 s1;
        _mm_store_ps((float*)&s1, _mm_mul_ps(_mm_load_ps(p1), mGain1));
        mGain1 = _mm_add_ps(mGain1, mInc1);
        p1 += 4;
        __m128 s2 = _mm_mul_ps(_mm_load_ps(p2), mGain2);
        mGain2 = _mm_add_ps(mGain2, mInc2);
        p2 += 4;
        __m128 s3;
        _mm_store_ps((float*)&s3, _mm_mul_ps(_mm_load_ps(p3), mGain3));
        mGain3 = _mm_add_ps(mGain3, mInc3);
        p3 += 4;
        __m128 s4 = _mm_mul_ps(_mm_load_ps(p4), mGain4);
        mGain4 = _mm_add_ps(mGain4, mInc4);
        p4 += 4;
        __m128 s5;
        _mm_store_ps((float*)&s5, _mm_mul_ps(_mm_load_ps(p5), mGain5));
        mGain5 = _mm_add_ps(mGain5, mInc5);
        p5 += 4;
        __m128 a0 = _mm_shuffle_ps(s0, *(__m128*)&s1, 0x44);
        __m128 b0 = _mm_shuffle_ps(s2, *(__m128*)&s3, 0x44);
        __m128 c0 = _mm_shuffle_ps(s4, *(__m128*)&s5, 0x44);
        __m128 a1 = _mm_shuffle_ps(s0, *(__m128*)&s1, 0xee);
        __m128 b1 = _mm_shuffle_ps(s2, *(__m128*)&s3, 0xee);
        __m128 c1 = _mm_shuffle_ps(s4, *(__m128*)&s5, 0xee);
        _mm_store_ps(pOut, _mm_shuffle_ps(a0, b0, 0x88));
        pOut += 4;
        _mm_store_ps(pOut, _mm_shuffle_ps(c0, a0, 0xd8));
        pOut += 4;
        _mm_store_ps(pOut, _mm_shuffle_ps(b0, c0, 0xdd));
        pOut += 4;
        _mm_store_ps(pOut, _mm_shuffle_ps(a1, b1, 0x88));
        pOut += 4;
        _mm_store_ps(pOut, _mm_shuffle_ps(c1, a1, 0xd8));
        pOut += 4;
        _mm_store_ps(pOut, _mm_shuffle_ps(b1, c1, 0xdd));
        pOut += 4;
    }
}
