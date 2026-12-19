// STATUS: 6.9%
// FUNCTION: 0x009d7b40
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <xmmintrin.h>

struct AkAudioBuffer {
    void* pData;
    unsigned short uMaxFrames;
    unsigned short uValidFrames;
};

void __stdcall Decode_ShortsToFloats(AkAudioBuffer* in_pIn, AkAudioBuffer* in_pOut) {
    float* pOut = (float*)in_pOut->pData;
    unsigned short uValidFrames = in_pIn->uValidFrames;
    short* pIn = (short*)in_pIn->pData;

    const float fScale = 1.0f / 32768.0f;
    unsigned int uVecFrames = (uValidFrames / 16) * 16;
    unsigned int uRemFrames = uValidFrames - uVecFrames;

    if (uVecFrames >= 16) {
        short* pEnd = pIn + uVecFrames * 2;
        __m128* pOutVec = (__m128*)pOut;
        __m128 vScale = _mm_set1_ps(fScale);
        __m128 vZero = _mm_setzero_ps();
        while (pIn < pEnd) {
            __m64 mHi = *(__m64*)(pIn + 4);
            mHi = _m_pslldi(mHi, 16);
            mHi = _m_psradi(mHi, 16);
            __m128 vHi = _mm_cvtpi32_ps(vZero, mHi);
            __m64 mLo = *(__m64*)(pIn);
            mLo = _m_pslldi(mLo, 16);
            mLo = _m_psradi(mLo, 16);
            __m128 vRes = _mm_movelh_ps(vHi, vHi);
            vRes = _mm_cvtpi32_ps(vRes, mLo);
            vRes = _mm_mul_ps(vRes, vScale);
            pOutVec[0] = vRes;

            mHi = *(__m64*)(pIn + 12);
            mHi = _m_pslldi(mHi, 16);
            mHi = _m_psradi(mHi, 16);
            vHi = _mm_cvtpi32_ps(vZero, mHi);
            mLo = *(__m64*)(pIn + 8);
            mLo = _m_pslldi(mLo, 16);
            mLo = _m_psradi(mLo, 16);
            vRes = _mm_movelh_ps(vHi, vHi);
            vRes = _mm_cvtpi32_ps(vRes, mLo);
            vRes = _mm_mul_ps(vRes, vScale);
            pOutVec[1] = vRes;

            mHi = *(__m64*)(pIn + 20);
            mHi = _m_pslldi(mHi, 16);
            mHi = _m_psradi(mHi, 16);
            vHi = _mm_cvtpi32_ps(vZero, mHi);
            mLo = *(__m64*)(pIn + 16);
            mLo = _m_pslldi(mLo, 16);
            mLo = _m_psradi(mLo, 16);
            vRes = _mm_movelh_ps(vHi, vHi);
            vRes = _mm_cvtpi32_ps(vRes, mLo);
            vRes = _mm_mul_ps(vRes, vScale);
            pOutVec[2] = vRes;

            mHi = *(__m64*)(pIn + 28);
            mHi = _m_pslldi(mHi, 16);
            mHi = _m_psradi(mHi, 16);
            vHi = _mm_cvtpi32_ps(vZero, mHi);
            mLo = *(__m64*)(pIn + 24);
            mLo = _m_pslldi(mLo, 16);
            mLo = _m_psradi(mLo, 16);
            vRes = _mm_movelh_ps(vHi, vHi);
            vRes = _mm_cvtpi32_ps(vRes, mLo);
            vRes = _mm_mul_ps(vRes, vScale);
            pOutVec[3] = vRes;

            pIn += 32;
            pOutVec += 4;
        }
        _mm_empty();
        pOut = (float*)pOutVec;
    }

    if (uRemFrames == 0) {
        in_pOut->uValidFrames = uValidFrames;
        return;
    }

    do {
        *pOut++ = (float)(*pIn) * fScale;
        pIn += 2;
    } while (--uRemFrames);
    in_pOut->uValidFrames = uValidFrames;
}
