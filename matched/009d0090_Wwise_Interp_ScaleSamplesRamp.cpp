// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NOTE: RampLocals only pins the stack slots; its layout was read from the original frame.
// DOES: [Audio] Interleaves a stereo sound buffer four samples at a time while its left and right volume slide to their targets.
#include <xmmintrin.h>
struct AkVolumes {
    float fL, fR;
};
struct BufInfo {
    float* pData;
    char pad[0x1c];
    AkVolumes target;     // +0x20
    char pad2[0x10];
    AkVolumes cur;        // +0x38
};
struct OutHolder { float* ptr; };
extern float g_tmpVec[4]; // 0x0195b410
// slot order of the original frame
struct RampLocals { float t; float stepR; float unused8; float stepL; float curR; float unused14[3]; };
struct InterpObj {
    OutHolder* out;
    unsigned short frames;
    void ScaleSamplesRamp(BufInfo* info);
    __forceinline void ScaleInterleave(float* pIn, float* pOut, const float& v0, RampLocals& f) {
        g_tmpVec[0] = v0;
        g_tmpVec[1] = v0;
        g_tmpVec[2] = v0 + f.stepL;
        g_tmpVec[3] = v0 + f.stepL;
        __m128 mGain0 = _mm_load_ps(g_tmpVec);
        g_tmpVec[0] = f.curR;
        g_tmpVec[1] = f.curR;
        g_tmpVec[2] = f.curR + f.stepR;
        g_tmpVec[3] = f.curR + f.stepR;
        __m128 mGain1 = _mm_load_ps(g_tmpVec);
        float& t = f.t;
        t = f.stepL + f.stepL;
        __m128 mInc0 = _mm_load_ps1(&t);
        t = f.stepR + f.stepR;
        __m128 mInc1 = _mm_load_ps1(&t);
        unsigned int n = frames;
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
};
// FUNCTION: 009d0090
void InterpObj::ScaleSamplesRamp(BufInfo* info) {
    RampLocals f;
    float curL = info->cur.fL;
    f.curR = info->cur.fR;
    f.stepL = (info->target.fL - info->cur.fL) * 0.001953125f;
    f.stepR = (info->target.fR - info->cur.fR) * 0.001953125f;
    float* pIn = info->pData;
    float* pOut = out->ptr;
    ScaleInterleave(pIn, pOut, curL, f);
}
