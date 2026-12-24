// STATUS: MATCH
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

struct MonoCombTank {
    unsigned long m_uSampleRate;         // +0x00
    unsigned long m_uBlock;              // +0x04
    float* m_pCombMem;                   // +0x08
    unsigned long m_uCombBytes;          // +0x0c
    float* m_pCombStart[8];              // +0x10
    float* m_pCombEnd[8];                // +0x30
    float* m_pCombCur[8];                // +0x50
    unsigned long m_uCombLen[8];         // +0x70
    float m_fCombIn[8];                  // +0x90
    float m_fCombFeedback[8];            // +0xb0
    unsigned long m_uAllPassLen[4];      // +0xd0
    float* m_pAllPassMem;                // +0xe0
    unsigned long m_uAllPassBytes;       // +0xe4
    float* m_pAllPassStart[4];           // +0xe8
    float* m_pAllPassEnd[4];             // +0xf8
    float* m_pAllPassCur[4];             // +0x108

    __forceinline void CombFirst(unsigned long c, float* pIn, float* pOut, unsigned long uFrames) {
        float fIn = m_fCombIn[c];
        float* pC = m_pCombCur[c];
        float* pEnd = m_pCombEnd[c];
        float fFb = m_fCombFeedback[c];
        unsigned long uAvail = pEnd - pC;
        unsigned long uRun = uAvail;
        unsigned long i;
        if (uFrames <= uAvail) uRun = uFrames;
        if (uRun == uFrames) {
            for (i = 0; i < uRun; ++i) {
                float f = fFb * *pC + *pIn * fIn;
                *pOut = *pC = f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (i = 0; i < uRun; ++i) {
                float f = fFb * *pC + *pIn * fIn;
                *pOut = *pC = f;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uRun2 = pEnd - pC;
            if (uRun2 >= uFrames - uRun) uRun2 = uFrames - uRun;
            for (i = 0; i < uRun2; ++i) {
                float f = fFb * *pC + *pIn * fIn;
                *pOut = *pC = f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        }
    }
    __forceinline void CombAdd(unsigned long c, float* pIn, float* pOut, unsigned long uFrames) {
        float fIn = m_fCombIn[c];
        float* pC = m_pCombCur[c];
        float* pEnd = m_pCombEnd[c];
        float fFb = m_fCombFeedback[c];
        unsigned long uRun = pEnd - pC;
        unsigned long i;
        if (uFrames <= uRun) uRun = uFrames;
        if (uRun == uFrames) {
            for (i = 0; i < uRun; ++i) {
                float fX = *pIn;
                float f = fX * fIn + fFb * *pC;
                *pC = f;
                float& rO = *pOut;
                rO += f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (i = 0; i < uRun; ++i) {
                float fX = *pIn;
                float f = fX * fIn + fFb * *pC;
                *pC = f;
                float& rO = *pOut;
                rO += f;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uRun2 = pEnd - pC;
            if (uRun2 >= uFrames - uRun) uRun2 = uFrames - uRun;
            for (i = 0; i < uRun2; ++i) {
                float fX = *pIn;
                float f = fX * fIn + fFb * *pC;
                *pC = f;
                float& rO = *pOut;
                rO += f;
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
                uRun = ((unsigned long)(pEnd - pC) >> 1 < uFrames - uDone ? (unsigned long)(pEnd - pC) >> 1 : uFrames - uDone);
            }
            m_pAllPassCur[c] = pC;
        }
    }
    void Process(float* pIn, float* pOut, unsigned long uFrames, bool bSkipPrefetch);
};

// DOES: [Audio] One block of the mono reverb tank: eight parallel feedback combs (the first writes the
//       output, the other seven add to it), then four allpasses in series (gain 0.7) over the
//       output. Prefetches the next block of the delay lines unless told to skip it.
// NAME: MonoCombTank::Process
// FUNCTION: 009e52f0
void MonoCombTank::Process(float* pIn, float* pOut, unsigned long uFrames, bool bSkipPrefetch) {
    unsigned long i;
    const char* p;
    if (!bSkipPrefetch) {
        unsigned long uBytes = m_uBlock * sizeof(float);
        for (i = 0; i < 8; ++i) {
            p = (const char*)m_pCombCur[i] + uBytes;
            if (p >= (const char*)m_pCombEnd[i]) p = (const char*)m_pCombStart[i];
            PrefetchRing((const char*)m_pCombStart[i], p, (const char*)m_pCombEnd[i], uBytes);
        }
    }
    CombFirst(0, pIn, pOut, uFrames);
    for (i = 1; i < 8; ++i) CombAdd(i, pIn, pOut, uFrames);
    if (!bSkipPrefetch) {
        unsigned long uBytes = m_uBlock * 2 * sizeof(float);
        for (i = 0; i < 4; ++i) {
            p = (const char*)m_pAllPassCur[i] + uBytes;
            if (p >= (const char*)m_pAllPassEnd[i]) p = (const char*)m_pAllPassStart[i];
            PrefetchAllPassRing((const char*)m_pAllPassStart[i], p, (const char*)m_pAllPassEnd[i], uBytes);
        }
    }
    AllPass(pOut, uFrames, 0);
    AllPass(pOut, uFrames, 1);
    AllPass(pOut, uFrames, 2);
    AllPass(pOut, uFrames, 3);
}
