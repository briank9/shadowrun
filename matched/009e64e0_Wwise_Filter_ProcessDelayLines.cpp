// STATUS: 99.9% partial (cl 13.10 /arch:SSE; size exact, 3 instructions differ: eax and ecx swapped in the reload of this and the index before m_pCombStart[c + 8] is read)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <xmmintrin.h>

static __forceinline void PrefetchRing(const char* pStart, const char* p, const char* pEnd, unsigned long uBytes) {
    unsigned long uSize = (uBytes < 0x400 ? uBytes : 0x400);
    unsigned long uFirst = ((unsigned long)(pEnd - p) < uSize ? (unsigned long)(pEnd - p) : uSize);
    for (unsigned long i = 0; i < uFirst; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    if (uFirst < uSize) {
        unsigned long uWrap = pEnd - pStart;
        unsigned long uSecond = (uWrap < uSize - uFirst ? uWrap : uSize - uFirst);
        for (unsigned long i = 0; i < uSecond; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    }
}

static __forceinline void PrefetchAllPassRing(const char* pStart, const char* p, const char* pEnd, unsigned long uBytes) {
    unsigned long uSize = uBytes;
    if (uSize >= 0x400) uSize = 0x400;
    unsigned long uFirst = ((unsigned long)(pEnd - p) < uSize ? (unsigned long)(pEnd - p) : uSize);
    for (unsigned long i = 0; i < uFirst; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    if (uFirst < uSize) {
        unsigned long uWrap = pEnd - pStart;
        unsigned long uSecond = (uWrap < uSize - uFirst ? uWrap : uSize - uFirst);
        for (unsigned long i = 0; i < uSecond; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    }
}

struct StereoCombTank {
    unsigned long m_uSampleRate;         // +0x00
    unsigned long m_uBlock;              // +0x04
    float* m_pCombMem;                   // +0x08
    unsigned long m_uCombBytes;          // +0x0c
    float* m_pCombStart[16];             // +0x10
    float* m_pCombEnd[16];               // +0x50
    float* m_pCombCur[16];               // +0x90
    unsigned long m_uCombLen[16];        // +0xd0
    float m_fCombIn[16];                 // +0x110
    float m_fCombFeedback[16];           // +0x150
    unsigned long m_uAllPassLen[8];      // +0x190
    float* m_pAllPassMem;                // +0x1b0
    unsigned long m_uAllPassBytes;       // +0x1b4
    float* m_pAllPassStart[8];           // +0x1b8
    float* m_pAllPassEnd[8];             // +0x1d8
    float* m_pAllPassCur[8];             // +0x1f8

    __forceinline void CombFirst(unsigned long c, float* pIn, float* pOut, unsigned long uFrames) {
        float fIn = m_fCombIn[c];
        float* pC = m_pCombCur[c];
        float* pEnd = m_pCombEnd[c];
        float fFb = m_fCombFeedback[c];
        unsigned long uRun = pEnd - pC;
        if (uFrames <= uRun) uRun = uFrames;
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn * fIn + fFb * *pC;
                *pOut = *pC = f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn * fIn + fFb * *pC;
                *pOut = *pC = f;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uRun2 = pEnd - pC;
            if (uRun2 >= uFrames - uRun) uRun2 = uFrames - uRun;
            for (unsigned long i = 0; i < uRun2; ++i) {
                float f = *pIn * fIn + fFb * *pC;
                *pOut = *pC = f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        }
    }
    __forceinline void CombAdd(float* pIn, float* pOut, unsigned long c, unsigned long uFrames) {
        float f;
        float fIn = m_fCombIn[c];
        float fFb = m_fCombFeedback[c];
        float* pC = m_pCombCur[c];
        unsigned long uRun = m_pCombEnd[c] - m_pCombCur[c];
        float* pEnd = m_pCombEnd[c];
        if (uFrames <= uRun) uRun = uFrames;
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fA = *pIn * fIn;
                float fY = *pC;
                f = fA + fFb * fY;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fA = *pIn * fIn;
                float fY = *pC;
                f = fA + fFb * fY;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            uRun = ((unsigned long)(pEnd - pC) < uFrames - uRun ? (unsigned long)(pEnd - pC) : uFrames - uRun);
            for (unsigned long i = 0; i < uRun; ++i) {
                float fA = *pIn * fIn;
                float fY = *pC;
                f = fA + fFb * fY;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        }
    }
    __forceinline void AllPass(float* pBuf, unsigned long uFrames, unsigned long c) {
        float* pC = m_pAllPassCur[c];
        float* pEnd = m_pAllPassEnd[c];
        unsigned long uRun = (unsigned long)(pEnd - pC) >> 1;
        if (uFrames <= uRun) uRun = uFrames;
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fG = 0.7f;
                float fX = *pBuf;
                float fD = pC[1];
                float fY = (fX - fD) * fG + pC[0];
                pC[0] = fX;
                pC[1] = fY;
                *pBuf++ = fY;
                pC += 2;
            }
            m_pAllPassCur[c] = pC;
        } else {
            for (unsigned long uDone = 0; uDone < uFrames; ) {
                for (unsigned long i = 0; i < uRun; ++i) {
                    float fG = 0.7f;
                    float fX = *pBuf;
                    float fD = pC[1];
                    float fY = (fX - fD) * fG + pC[0];
                    pC[0] = fX;
                    pC[1] = fY;
                    *pBuf++ = fY;
                    pC += 2;
                }
                if (pC >= pEnd) pC = m_pAllPassStart[c];
                uDone += uRun;
                unsigned long uAvail = (unsigned long)(pEnd - pC) >> 1;
                unsigned long uLeft = uFrames - uDone;
                uRun = (uAvail < uLeft ? uAvail : uLeft);
            }
            m_pAllPassCur[c] = pC;
        }
    }
    void Process(float* pIn, float* pOutL, float* pOutR, unsigned long uFrames, bool bSkipPrefetch);
};

// DOES: [Audio] One block of the stereo reverb tank: mono input into eight feedback combs per side (the
//       first of each side writes the output, the others add to it), then four allpasses in
//       series per side (gain 0.7). Prefetches the next block of the delay lines unless told not to.
// NAME: StereoCombTank::Process
// FUNCTION: 009e64e0
void StereoCombTank::Process(float* pIn, float* pOutL, float* pOutR, unsigned long uFrames, bool bSkipPrefetch) {
    unsigned long i;
    if (!bSkipPrefetch) {
        unsigned long uBytes = m_uBlock * sizeof(float);
        for (i = 0; i < 16; ++i) {
            const char* p = (const char*)m_pCombCur[i] + uBytes;
            if (p >= (const char*)m_pCombEnd[i]) p = (const char*)m_pCombStart[i];
            PrefetchRing((const char*)m_pCombStart[i], p, (const char*)m_pCombEnd[i], uBytes);
        }
    }
    CombFirst(0, pIn, pOutL, uFrames);
    CombFirst(8, pIn, pOutR, uFrames);
    for (unsigned long c = 1; c < 8; ++c) {
        CombAdd(pIn, pOutL, c, uFrames);
        CombAdd(pIn, pOutR, c + 8, uFrames);
    }
    if (!bSkipPrefetch) {
        unsigned long uBytes = m_uBlock * 2 * sizeof(float);
        for (i = 0; i < 8; ++i) {
            const char* p = (const char*)m_pAllPassCur[i] + uBytes;
            if (p >= (const char*)m_pAllPassEnd[i]) p = (const char*)m_pAllPassStart[i];
            PrefetchAllPassRing((const char*)m_pAllPassStart[i], p, (const char*)m_pAllPassEnd[i], uBytes);
        }
    }
    for (i = 0; i < 4; ++i) {
        AllPass(pOutL, uFrames, i);
        AllPass(pOutR, uFrames, i + 4);
    }
}
