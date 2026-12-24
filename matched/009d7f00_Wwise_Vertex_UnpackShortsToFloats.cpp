// STATUS: 54.9%
// DOES: [Audio] Splits interleaved 16 bit stereo samples into two float channels scaled to -1..1, sixteen frames at a time with MMX/SSE and the rest one by one.
// NOTE: typed __m64*/__m128* loop pointers give the original IV elimination (pL/pR as pSrc+diff spills, sub esp,0x14); uVec = (uFrames/16)*16 gives shr/shl. Left: MMX copy roles (orig pslld on the copy, psrad in place; no Split form moved it) and whole-function GPR naming (orig ecx=pSrc eax=uFrames esi=pL edx=pR)
// FUNCTION: 0x009d7f00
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

static __inline __m128 Cvt(__m64 lo, __m64 hi, __m128 z) {
    __m128 tmp = _mm_cvtpi32_ps(z, hi);
    return _mm_cvtpi32_ps(_mm_movelh_ps(tmp, tmp), lo);
}

static __forceinline void Split(const __m64& m, __m64& l, __m64& r) { l = _m_psradi(_m_pslldi(m, 16), 16); r = _m_psradi(m, 16); }
void __stdcall Vertex_UnpackShortsToFloats(SrcBuf* in_pSrc, DstBuf* out_pDst) {
    unsigned int uFrames = in_pSrc->uValidFrames;
    short* pSrc = in_pSrc->pData;
    float fScale = 3.0517578125e-05f;
    float* pL = out_pDst->pData;
    float* pR = pL + out_pDst->uMaxFrames;

    unsigned int uVecFrames = (uFrames / 16) * 16;
    unsigned int uRem = uFrames - uVecFrames;

    if (uVecFrames >= 16) {
        short* pEnd = pSrc + uVecFrames * 2;
        __m128 vScale = _mm_set1_ps(fScale);
        __m128 vZero = _mm_setzero_ps();

        __m64* pIn = (__m64*)pSrc; __m64* pInEnd = (__m64*)pEnd; __m128* pOL = (__m128*)pL; __m128* pOR = (__m128*)pR;
        while (pIn < pInEnd) {
{ __m64 l0; __m64 r0; __m64 l1; __m64 r1; Split(pIn[0], l0, r0); Split(pIn[1], l1, r1); __m128 vl = _mm_cvtpi32_ps(vZero, l1); vl = _mm_movelh_ps(vl, vl); vl = _mm_cvtpi32_ps(vl, l0); vl = _mm_mul_ps(vl, vScale); pOL[0] = vl; __m128 vr = _mm_cvtpi32_ps(vZero, r1); vr = _mm_movelh_ps(vr, vr); vr = _mm_cvtpi32_ps(vr, r0); vr = _mm_mul_ps(vr, vScale); pOR[0] = vr; }
{ __m64 l0; __m64 r0; __m64 l1; __m64 r1; Split(pIn[2], l0, r0); Split(pIn[3], l1, r1); __m128 vl = _mm_cvtpi32_ps(vZero, l1); vl = _mm_movelh_ps(vl, vl); vl = _mm_cvtpi32_ps(vl, l0); vl = _mm_mul_ps(vl, vScale); pOL[1] = vl; __m128 vr = _mm_cvtpi32_ps(vZero, r1); vr = _mm_movelh_ps(vr, vr); vr = _mm_cvtpi32_ps(vr, r0); vr = _mm_mul_ps(vr, vScale); pOR[1] = vr; }
{ __m64 l0; __m64 r0; __m64 l1; __m64 r1; Split(pIn[4], l0, r0); Split(pIn[5], l1, r1); __m128 vl = _mm_cvtpi32_ps(vZero, l1); vl = _mm_movelh_ps(vl, vl); vl = _mm_cvtpi32_ps(vl, l0); vl = _mm_mul_ps(vl, vScale); pOL[2] = vl; __m128 vr = _mm_cvtpi32_ps(vZero, r1); vr = _mm_movelh_ps(vr, vr); vr = _mm_cvtpi32_ps(vr, r0); vr = _mm_mul_ps(vr, vScale); pOR[2] = vr; }
{ __m64 l0; __m64 r0; __m64 l1; __m64 r1; Split(pIn[6], l0, r0); Split(pIn[7], l1, r1); __m128 vl = _mm_cvtpi32_ps(vZero, l1); vl = _mm_movelh_ps(vl, vl); vl = _mm_cvtpi32_ps(vl, l0); vl = _mm_mul_ps(vl, vScale); pOL[3] = vl; __m128 vr = _mm_cvtpi32_ps(vZero, r1); vr = _mm_movelh_ps(vr, vr); vr = _mm_cvtpi32_ps(vr, r0); vr = _mm_mul_ps(vr, vScale); pOR[3] = vr; }
pIn += 8; pOL += 4; pOR += 4;
        }
        pSrc = (short*)pIn; pL = (float*)pOL; pR = (float*)pOR;
        _mm_empty();
    }

    if (uRem > 0) {
        do {
            *pL++ = (float)*pSrc++ * fScale;
            *pR++ = (float)*pSrc++ * fScale;
        } while (--uRem);
    }

    out_pDst->uValidFrames = (unsigned short)uFrames;
}
