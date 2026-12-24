// STATUS: 65.2% setup matches up to xmm numbering; the products of channels 1, 3 and 5 are written to memory as in the original, but through a pointer and one register too late
// DOES: [Audio] Interleaves a six-channel sound buffer four samples at a time while each channel's volume slides to its target; reads the volumes and buffers itself.
// COMPILER: 1310
// FLAGS: /O2 /Gy

#include <xmmintrin.h>

extern float g_tmpVec[4]; // 0x0195b410

struct Ramp { float v; float d; };
struct RampSet {
    Ramp r[6];
    void Compute(void* pVolumes, float fScale);   // 0x9cf390
};
struct MixBlock { float* pData; unsigned char pad04[0x1c]; float f20; };
struct OutHolder { float* pOut; };

struct SixChannelInterleave {
    OutHolder* m_pOut;             // +0x00
    unsigned short m_numFrames;    // +0x04
    __forceinline void Process(float* pIn, float* pOut, RampSet rs);
    void Execute(MixBlock* pBlock);
};

__forceinline void SixChannelInterleave::Process(float* pIn, float* pOut, RampSet rs) {
#define RR(i) rs.r[i]

    float e0 = RR(0).v + RR(0).d;
    g_tmpVec[0] = RR(0).v;
    g_tmpVec[1] = RR(0).v;
    g_tmpVec[2] = e0;
    g_tmpVec[3] = e0;
    __m128 mGain0 = _mm_load_ps(g_tmpVec);
    float e1 = RR(1).v + RR(1).d;
    g_tmpVec[0] = RR(1).v;
    g_tmpVec[1] = RR(1).v;
    g_tmpVec[2] = e1;
    g_tmpVec[3] = e1;
    __m128 mGain1 = _mm_load_ps(g_tmpVec);
    float e2 = RR(2).v + RR(2).d;
    g_tmpVec[0] = RR(2).v;
    g_tmpVec[1] = RR(2).v;
    g_tmpVec[2] = e2;
    g_tmpVec[3] = e2;
    __m128 mGain2 = _mm_load_ps(g_tmpVec);
    float e3 = RR(3).v + RR(3).d;
    g_tmpVec[0] = RR(3).v;
    g_tmpVec[1] = RR(3).v;
    g_tmpVec[2] = e3;
    g_tmpVec[3] = e3;
    __m128 mGain3 = _mm_load_ps(g_tmpVec);
    float e4 = RR(4).v + RR(4).d;
    g_tmpVec[0] = RR(4).v;
    g_tmpVec[1] = RR(4).v;
    g_tmpVec[2] = e4;
    g_tmpVec[3] = e4;
    __m128 mGain4 = _mm_load_ps(g_tmpVec);
    float e5 = RR(5).v + RR(5).d;
    g_tmpVec[0] = RR(5).v;
    g_tmpVec[1] = RR(5).v;
    g_tmpVec[2] = e5;
    g_tmpVec[3] = e5;
    __m128 mGain5 = _mm_load_ps(g_tmpVec);
    float t;
    t = RR(0).d + RR(0).d;
    __m128 mInc0 = _mm_load_ps1(&t);
    t = RR(1).d + RR(1).d;
    __m128 mInc1 = _mm_load_ps1(&t);
    t = RR(2).d + RR(2).d;
    __m128 mInc2 = _mm_load_ps1(&t);
    t = RR(3).d + RR(3).d;
    __m128 mInc3 = _mm_load_ps1(&t);
    t = RR(4).d + RR(4).d;
    __m128 mInc4 = _mm_load_ps1(&t);
    t = RR(5).d + RR(5).d;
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

// FUNCTION: 009d0190
void SixChannelInterleave::Execute(MixBlock* pBlock) {
    RampSet ramps;
    ramps.Compute(&pBlock->f20, 0.001953125f);
    Process(pBlock->pData, m_pOut->pOut, ramps);
}
