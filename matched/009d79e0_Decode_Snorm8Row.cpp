// FUNCTION: 009d79e0
// FLAGS: /O2 /Gy /arch:SSE
// COMPILER: 1310

#include <xmmintrin.h>

struct AudioBuf {
    void* m_pData;
    unsigned short m_uChannels;
    unsigned short m_uValidFrames;
};

struct Decoder {
    void Decode_Snorm8Row(AudioBuf* pIn, AudioBuf* pOut);
};

void Decoder::Decode_Snorm8Row(AudioBuf* pIn, AudioBuf* pOut) {
    unsigned short uFrames = pIn->m_uValidFrames;
    unsigned char* pSrc = (unsigned char*)pIn->m_pData;
    float* pDst = (float*)pOut->m_pData;

    unsigned long uVec = (uFrames >> 4) << 4;
    unsigned long uRem = uFrames - uVec;

    if (uVec >= 16) {
        unsigned char* pEnd = pSrc + uVec * 2;
        __m64 mMask = _mm_set1_pi32(0x00ff00ff);
        __m128 vBias = _mm_set_ps1(128.0f);
        __m128 vScale = _mm_set_ps1(0.0078125f);
        __m64 mZero = _mm_setzero_si64();
        __m128 vZero = _mm_setzero_ps();

        while (pSrc < pEnd) {
            __m64 m0 = _mm_and_si64(*(__m64*)(pSrc), mMask);
            __m64 mHi0 = _mm_unpackhi_pi16(m0, mZero);
            __m64 mLo0 = _mm_unpacklo_pi16(m0, mZero);
            __m128 vHi0 = _mm_cvtpi32_ps(vZero, mHi0);
            __m128 v0 = _mm_movelh_ps(vHi0, vHi0);
            v0 = _mm_cvtpi32_ps(v0, mLo0);
            v0 = _mm_mul_ps(_mm_sub_ps(v0, vBias), vScale);
            _mm_store_ps(pDst, v0);

            __m64 m1 = _mm_and_si64(*(__m64*)(pSrc + 8), mMask);
            __m64 mHi1 = _mm_unpackhi_pi16(m1, mZero);
            __m64 mLo1 = _mm_unpacklo_pi16(m1, mZero);
            __m128 vHi1 = _mm_cvtpi32_ps(vZero, mHi1);
            __m128 v1 = _mm_movelh_ps(vHi1, vHi1);
            v1 = _mm_cvtpi32_ps(v1, mLo1);
            v1 = _mm_mul_ps(_mm_sub_ps(v1, vBias), vScale);
            _mm_store_ps(pDst + 4, v1);

            __m64 m2 = _mm_and_si64(*(__m64*)(pSrc + 16), mMask);
            __m64 mHi2 = _mm_unpackhi_pi16(m2, mZero);
            __m64 mLo2 = _mm_unpacklo_pi16(m2, mZero);
            __m128 vHi2 = _mm_cvtpi32_ps(vZero, mHi2);
            __m128 v2 = _mm_movelh_ps(vHi2, vHi2);
            v2 = _mm_cvtpi32_ps(v2, mLo2);
            v2 = _mm_mul_ps(_mm_sub_ps(v2, vBias), vScale);
            _mm_store_ps(pDst + 8, v2);

            __m64 m3 = _mm_and_si64(*(__m64*)(pSrc + 24), mMask);
            __m64 mHi3 = _mm_unpackhi_pi16(m3, mZero);
            __m64 mLo3 = _mm_unpacklo_pi16(m3, mZero);
            __m128 vHi3 = _mm_cvtpi32_ps(vZero, mHi3);
            __m128 v3 = _mm_movelh_ps(vHi3, vHi3);
            v3 = _mm_cvtpi32_ps(v3, mLo3);
            v3 = _mm_mul_ps(_mm_sub_ps(v3, vBias), vScale);
            _mm_store_ps(pDst + 12, v3);

            pSrc += 32;
            pDst += 16;
        }
        _mm_empty();
    }

    while (uRem > 0) {
        *pDst++ = ((float)(*pSrc) - 128.0f) * 0.0078125f;
        pSrc += 2;
        --uRem;
    }

    pOut->m_uValidFrames = uFrames;
}
