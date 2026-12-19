// STATUS: 7.7%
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

static const float g_fScale = 1.0f / 32768.0f;

void __stdcall Vertex_UnpackShortsToFloats(SrcBuf* in_pSrc, DstBuf* out_pDst) {
    unsigned int uFrames = in_pSrc->uValidFrames;
    short* pSrc = in_pSrc->pData;
    float* pL = out_pDst->pData;
    float* pR = pL + out_pDst->uMaxFrames;

    unsigned int uVecFrames = (uFrames >> 4) << 4;
    unsigned int uRem = uFrames - uVecFrames;

    if (uVecFrames >= 16) {
        short* pEnd = pSrc + uVecFrames * 2;
        __m128 vScale = _mm_set1_ps(g_fScale);
        __m128 vZero = _mm_setzero_ps();

        while (pSrc < pEnd) {
            for (int i = 0; i < 4; ++i) {
                __m64 m0 = *(__m64*)(pSrc + i * 8);
                __m64 m1 = *(__m64*)(pSrc + i * 8 + 4);
                __m64 l0 = _m_psradi(_m_pslldi(m0, 16), 16);
                __m64 r0 = _m_psradi(m0, 16);
                __m64 l1 = _m_psradi(_m_pslldi(m1, 16), 16);
                __m64 r1 = _m_psradi(m1, 16);

                __m128 vl = _mm_cvtpi32_ps(vZero, l1);
                vl = _mm_movelh_ps(vl, vl);
                vl = _mm_cvtpi32_ps(vl, l0);
                vl = _mm_mul_ps(vl, vScale);
                _mm_store_ps(pL + i * 4, vl);

                __m128 vr = _mm_cvtpi32_ps(vZero, r1);
                vr = _mm_movelh_ps(vr, vr);
                vr = _mm_cvtpi32_ps(vr, r0);
                vr = _mm_mul_ps(vr, vScale);
                _mm_store_ps(pR + i * 4, vr);
            }
            pSrc += 32;
            pL += 16;
            pR += 16;
        }
        _mm_empty();
    }

    if (uRem > 0) {
        do {
            *pL++ = (float)(*pSrc++) * g_fScale;
            *pR++ = (float)(*pSrc++) * g_fScale;
        } while (--uRem);
    }

    out_pDst->uValidFrames = (unsigned short)uFrames;
}
