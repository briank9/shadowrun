// STATUS: MATCH
// DOES: [Audio] Splits interleaved 16 bit stereo samples into two float channels scaled to -1..1, sixteen frames at a time with MMX/SSE and the rest one by one.
// FUNCTION: 009d7f00
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <xmmintrin.h>

struct SrcBuf {
    short* pData;
    unsigned short pad04;
    unsigned short uValidFrames;
};

struct DstBuf {
    float* pData;
    unsigned short pad04;
    unsigned short uValidFrames;
    unsigned short uMaxFrames;
};

// Sign-extends the left (low) and right (high) short of two stereo frames.
static __forceinline void Split(const __m64& m, __m64& l, __m64& r) {
    l = _mm_srai_pi32(_mm_slli_pi32(m, 16), 16);
    r = _mm_srai_pi32(m, 16);
}

#define CONVERT4(i) { \
    __m64 l[2], r[2]; \
    Split(pIn[2 * (i)], l[0], r[0]); \
    Split(pIn[2 * (i) + 1], l[1], r[1]); \
    __m128 vL = _mm_cvtpi32_ps(vZero, l[1]); \
    vL = _mm_cvtpi32_ps(_mm_movelh_ps(vL, vL), l[0]); \
    __m128 vR = _mm_cvtpi32_ps(vZero, r[1]); \
    vR = _mm_cvtpi32_ps(_mm_movelh_ps(vR, vR), r[0]); \
    pOL[i] = _mm_mul_ps(vL, vScale); \
    pOR[i] = _mm_mul_ps(vR, vScale); \
}

unsigned int __stdcall Vertex_UnpackShortsToFloats(SrcBuf* in_pSrc, DstBuf* out_pDst) {
    unsigned int uFrames = in_pSrc->uValidFrames;
    short* pSrc = in_pSrc->pData;
    float fScale = 1.0f / 32768.0f;
    float* pL = out_pDst->pData;
    float* pR = pL + out_pDst->uMaxFrames;

    unsigned int uVecFrames = (uFrames / 16) * 16;
    unsigned int uRem = uFrames - uVecFrames;

    if (uVecFrames >= 16) {
        short* pEnd = pSrc + uVecFrames * 2;
        __m128 vScale = _mm_set1_ps(fScale);
        __m128 vZero = _mm_setzero_ps();

        __m64* pIn = (__m64*)pSrc;
        __m64* pInEnd = (__m64*)pEnd;
        __m128* pOL = (__m128*)pL;
        __m128* pOR = (__m128*)pR;
        while (pIn < pInEnd) {
            CONVERT4(0)
            CONVERT4(1)
            CONVERT4(2)
            CONVERT4(3)
            pIn += 8;
            pOL += 4;
            pOR += 4;
        }
        pSrc = (short*)pIn;
        pL = (float*)pOL;
        pR = (float*)pOR;
        _mm_empty();
    }

    if (uRem > 0) {
        do {
            *pL++ = (float)*pSrc++ * fScale;
            *pR++ = (float)*pSrc++ * fScale;
        } while (--uRem);
    }

    out_pDst->uValidFrames = (unsigned short)uFrames;
    return uFrames;
}
