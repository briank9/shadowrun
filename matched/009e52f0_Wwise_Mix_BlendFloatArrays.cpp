// STATUS: 94.4% partial (cl 13.10 /arch:SSE; only the unrolled loops of combs 1-7 differ: third copy loads the comb value before the gain, one "sub ebp,edx" takes pOut from the stack)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <xmmintrin.h>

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

    void Process(float* pIn, float* pOut, unsigned long uNumFrames, bool bSkipPrefetch);
};

static __forceinline void CombAdd(float*& pI, float*& pO, float*& pC, unsigned long uFrames, float fIn, float fFb) {
    for (unsigned long i = 0; i < uFrames; ++i) {
        float f = *pI * fIn + *pC * fFb;
        *pC = f;
        float fO = f;
        *pO += fO;
        ++pO; ++pI; ++pC;
    }
}

static __forceinline void RunAllPass(float*& pB, float*& pC, unsigned long uFrames, float fG) {
    for (unsigned long i = 0; i < uFrames; ++i) {
        float fX = *pB;
        float& rIn = pC[0];
        float fY = (fX - pC[1]) * fG + rIn;
        rIn = fX;
        pC[1] = fY;
        *pB = fY;
        ++pB;
        pC += 2;
    }
}

// DOES: [Audio] One block of the mono reverb tank: eight parallel feedback combs (the first writes the
//       output, the other seven add to it), then four allpasses in series (gain 0.7) over the
//       output. Prefetches the next block of the delay lines unless told to skip it.
// NAME: MonoCombTank::Process
// FUNCTION: 009e52f0
void MonoCombTank::Process(float* pIn, float* pOut, unsigned long uNumFrames, bool bSkipPrefetch) {
    unsigned long i;
    if (!bSkipPrefetch) {
        for (i = 0; i < 8; ++i) {
            const char* p = (const char*)m_pCombCur[i] + m_uBlock * sizeof(float);
            if (p >= (const char*)m_pCombEnd[i]) p = (const char*)m_pCombStart[i];
            const char* pS = (const char*)m_pCombStart[i];
            unsigned long uMax = m_uBlock * sizeof(float) < 0x400 ? m_uBlock * sizeof(float) : 0x400;
            unsigned long uEnd = (const char*)m_pCombEnd[i] - p;
            unsigned long uFirst = uEnd < uMax ? uEnd : uMax;
            unsigned long j;
            for (j = 0; j < uFirst; j += 32) _mm_prefetch(p + j, _MM_HINT_NTA);
            if (uFirst < uMax) {
                unsigned long uSecond = (const char*)m_pCombEnd[i] - pS;
                unsigned long uRun = uSecond < uMax - uFirst ? uSecond : uMax - uFirst;
                for (j = 0; j < uRun; j += 32) _mm_prefetch(p + j, _MM_HINT_NTA);
            }
        }
    }
    {
        float fIn = m_fCombIn[0];
        float* pC = m_pCombCur[0];
        float* pEnd = m_pCombEnd[0];
        float fFb = m_fCombFeedback[0];
        float* pI = pIn;
        float* pO = pOut;
        unsigned long uAvail = pEnd - pC;
        unsigned long uRun = uAvail;
        if (uNumFrames <= uAvail) uRun = uNumFrames;
        if (uRun == uNumFrames) {
            for (unsigned long k = 0; k < uRun; ++k) {
                float f = *pI;
                f *= fIn;
                f += *pC * fFb;
                *pC = f;
                *pO = f;
                ++pO; ++pI; ++pC;
            }
            m_pCombCur[0] = pC;
        } else {
            for (unsigned long k = 0; k < uRun; ++k) {
                float f = *pI;
                f *= fIn;
                f += *pC * fFb;
                *pC = f;
                *pO = f;
                ++pO; ++pI; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[0];
            unsigned long uRest = pEnd - pC;
            if (uRest >= uNumFrames - uRun) uRest = uNumFrames - uRun;
            for (unsigned long k = 0; k < uRest; ++k) {
                float f = *pI;
                f *= fIn;
                f += *pC * fFb;
                *pC = f;
                *pO = f;
                ++pO; ++pI; ++pC;
            }
            m_pCombCur[0] = pC;
        }
    }
    for (i = 1; i < 8; ++i) {
        float* pO = pOut;
        float* pI = pIn;
        float fIn = m_fCombIn[i];
        float* pC = m_pCombCur[i];
        float* pEnd = m_pCombEnd[i];
        float fFb = m_fCombFeedback[i];
        unsigned long uAvail = pEnd - pC;
        unsigned long uRun = uAvail;
        if (uNumFrames <= uAvail) uRun = uNumFrames;
        if (uRun == uNumFrames) {
            CombAdd(pI, pO, pC, uRun, fIn, fFb);
            m_pCombCur[i] = pC;
        } else {
            CombAdd(pI, pO, pC, uRun, fIn, fFb);
            if (pC >= pEnd) pC = m_pCombStart[i];
            unsigned long uRest = pEnd - pC;
            if (uRest >= uNumFrames - uRun) uRest = uNumFrames - uRun;
            CombAdd(pI, pO, pC, uRest, fIn, fFb);
            m_pCombCur[i] = pC;
        }
    }
    if (!bSkipPrefetch) {
        for (i = 0; i < 4; ++i) {
            const char* p = (const char*)m_pAllPassCur[i] + m_uBlock * 2 * sizeof(float);
            if (p >= (const char*)m_pAllPassEnd[i]) p = (const char*)m_pAllPassStart[i];
            const char* pS = (const char*)m_pAllPassStart[i];
            unsigned long uMax = m_uBlock * 2 * sizeof(float);
            if (uMax >= 0x400) uMax = 0x400;
            unsigned long uEnd = (const char*)m_pAllPassEnd[i] - p;
            unsigned long uFirst = uEnd < uMax ? uEnd : uMax;
            unsigned long j;
            for (j = 0; j < uFirst; j += 32) _mm_prefetch(p + j, _MM_HINT_NTA);
            if (uFirst < uMax) {
                unsigned long uSecond = (const char*)m_pAllPassEnd[i] - pS;
                unsigned long uRun = uSecond < uMax - uFirst ? uSecond : uMax - uFirst;
                for (j = 0; j < uRun; j += 32) _mm_prefetch(p + j, _MM_HINT_NTA);
            }
        }
    }
    {
        float* pB = pOut;
        float* pC = m_pAllPassCur[0];
        float* pEnd = m_pAllPassEnd[0];
        unsigned long uAvail = (unsigned long)(pEnd - pC) >> 1;
        unsigned long uRun = uAvail;
        if (uNumFrames <= uAvail) uRun = uNumFrames;
        if (uRun == uNumFrames) {
            RunAllPass(pB, pC, uRun, 0.7f);
            m_pAllPassCur[0] = pC;
        } else {
            for (unsigned long uDone = 0; uDone < uNumFrames; ) {
                RunAllPass(pB, pC, uRun, 0.7f);
                if (pC >= pEnd) pC = m_pAllPassStart[0];
                uDone += uRun;
                uAvail = (unsigned long)(pEnd - pC) >> 1;
                uRun = uAvail < uNumFrames - uDone ? uAvail : uNumFrames - uDone;
            }
            m_pAllPassCur[0] = pC;
        }
    }
    {
        float* pB = pOut;
        float* pC = m_pAllPassCur[1];
        float* pEnd = m_pAllPassEnd[1];
        unsigned long uAvail = (unsigned long)(pEnd - pC) >> 1;
        unsigned long uRun = uAvail;
        if (uNumFrames <= uAvail) uRun = uNumFrames;
        if (uRun == uNumFrames) {
            RunAllPass(pB, pC, uRun, 0.7f);
            m_pAllPassCur[1] = pC;
        } else {
            for (unsigned long uDone = 0; uDone < uNumFrames; ) {
                RunAllPass(pB, pC, uRun, 0.7f);
                if (pC >= pEnd) pC = m_pAllPassStart[1];
                uDone += uRun;
                uAvail = (unsigned long)(pEnd - pC) >> 1;
                uRun = uAvail < uNumFrames - uDone ? uAvail : uNumFrames - uDone;
            }
            m_pAllPassCur[1] = pC;
        }
    }
    {
        float* pB = pOut;
        float* pC = m_pAllPassCur[2];
        float* pEnd = m_pAllPassEnd[2];
        unsigned long uAvail = (unsigned long)(pEnd - pC) >> 1;
        unsigned long uRun = uAvail;
        if (uNumFrames <= uAvail) uRun = uNumFrames;
        if (uRun == uNumFrames) {
            RunAllPass(pB, pC, uRun, 0.7f);
            m_pAllPassCur[2] = pC;
        } else {
            for (unsigned long uDone = 0; uDone < uNumFrames; ) {
                RunAllPass(pB, pC, uRun, 0.7f);
                if (pC >= pEnd) pC = m_pAllPassStart[2];
                uDone += uRun;
                uAvail = (unsigned long)(pEnd - pC) >> 1;
                uRun = uAvail < uNumFrames - uDone ? uAvail : uNumFrames - uDone;
            }
            m_pAllPassCur[2] = pC;
        }
    }
    {
        float* pB = pOut;
        float* pC = m_pAllPassCur[3];
        float* pEnd = m_pAllPassEnd[3];
        unsigned long uAvail = (unsigned long)(pEnd - pC) >> 1;
        unsigned long uRun = uAvail;
        if (uNumFrames <= uAvail) uRun = uNumFrames;
        if (uRun == uNumFrames) {
            RunAllPass(pB, pC, uRun, 0.7f);
            m_pAllPassCur[3] = pC;
        } else {
            for (unsigned long uDone = 0; uDone < uNumFrames; ) {
                RunAllPass(pB, pC, uRun, 0.7f);
                if (pC >= pEnd) pC = m_pAllPassStart[3];
                uDone += uRun;
                uAvail = (unsigned long)(pEnd - pC) >> 1;
                uRun = uAvail < uNumFrames - uDone ? uAvail : uNumFrames - uDone;
            }
            m_pAllPassCur[3] = pC;
        }
    }
}
