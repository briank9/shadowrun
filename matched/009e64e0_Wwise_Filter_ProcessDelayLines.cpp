// STATUS: 58.1% partial (cl 13.10 /arch:SSE; prefetches and allpasses exact, first combs nearly; in the loop over combs 1-7 the original uses &m_pCombCur[i + 8] as loop base, ours &m_pCombEnd[i])
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <xmmintrin.h>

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

    void Process(float* pIn, float* pOutL, float* pOutR, unsigned long uNumFrames, bool bSkipPrefetch);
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

// DOES: [Audio] One block of the stereo reverb tank: mono input into eight feedback combs per side (the
//       first of each side writes the output, the others add to it), then four allpasses in
//       series per side (gain 0.7). Prefetches the next block of the delay lines unless told not to.
// NAME: StereoCombTank::Process
// FUNCTION: 009e64e0
void StereoCombTank::Process(float* pIn, float* pOutL, float* pOutR, unsigned long uNumFrames, bool bSkipPrefetch) {
    unsigned long i;
    if (!bSkipPrefetch) {
        unsigned long uBytes = m_uBlock * sizeof(float);
        for (i = 0; i < 16; ++i) {
            const char* p = (const char*)m_pCombCur[i] + uBytes;
            if (p >= (const char*)m_pCombEnd[i]) p = (const char*)m_pCombStart[i];
            const char* pE = (const char*)m_pCombEnd[i];
            const char* pS = (const char*)m_pCombStart[i];
            unsigned long uMax = uBytes < 0x400 ? uBytes : 0x400;
            unsigned long uEnd = pE - p;
            unsigned long uFirst = uEnd < uMax ? uEnd : uMax;
            for (unsigned long j = 0; j < uFirst; j += 32) _mm_prefetch(p + j, _MM_HINT_NTA);
            if (uFirst < uMax) {
                unsigned long uSecond = pE - pS;
                unsigned long uLeft = uMax - uFirst;
                if (uSecond >= uLeft) uSecond = uLeft;
                for (unsigned long j = 0; j < uSecond; j += 32) _mm_prefetch(p + j, _MM_HINT_NTA);
            }
        }
    }
    {
        float* pC = m_pCombCur[0];
        float fIn = m_fCombIn[0];
        float* pEnd = m_pCombEnd[0];
        float fFb = m_fCombFeedback[0];
        float* pO = pOutL;
        float* pI = pIn;
        unsigned long uAvail = pEnd - pC;
        unsigned long uRun = uAvail;
        if (uNumFrames <= uAvail) uRun = uNumFrames;
        if (uRun == uNumFrames) {
            for (unsigned long k = 0; k < uRun; ++k) {
                float fX = *pI * fIn;
                float fY = *pC * fFb;
                float f = fX + fY;
                *pC = f;
                *pO = f;
                ++pO; ++pI; ++pC;
            }
            m_pCombCur[0] = pC;
        } else {
            for (unsigned long k = 0; k < uRun; ++k) {
                float fX = *pI * fIn;
                float fY = *pC * fFb;
                float f = fX + fY;
                *pC = f;
                *pO = f;
                ++pO; ++pI; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[0];
            uAvail = pEnd - pC;
            if (uAvail >= uNumFrames - uRun) uAvail = uNumFrames - uRun;
            for (unsigned long k = 0; k < uAvail; ++k) {
                float fX = *pI * fIn;
                float fY = *pC * fFb;
                float f = fX + fY;
                *pC = f;
                *pO = f;
                ++pO; ++pI; ++pC;
            }
            m_pCombCur[0] = pC;
        }
    }
    {
        float* pC = m_pCombCur[8];
        float fIn = m_fCombIn[8];
        float* pEnd = m_pCombEnd[8];
        float fFb = m_fCombFeedback[8];
        float* pO = pOutR;
        float* pI = pIn;
        unsigned long uAvail = pEnd - pC;
        unsigned long uRun = uAvail;
        if (uNumFrames <= uAvail) uRun = uNumFrames;
        if (uRun == uNumFrames) {
            for (unsigned long k = 0; k < uRun; ++k) {
                float fX = *pI * fIn;
                float fY = *pC * fFb;
                float f = fX + fY;
                *pC = f;
                *pO = f;
                ++pO; ++pI; ++pC;
            }
            m_pCombCur[8] = pC;
        } else {
            for (unsigned long k = 0; k < uRun; ++k) {
                float fX = *pI * fIn;
                float fY = *pC * fFb;
                float f = fX + fY;
                *pC = f;
                *pO = f;
                ++pO; ++pI; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[8];
            uAvail = pEnd - pC;
            if (uAvail >= uNumFrames - uRun) uAvail = uNumFrames - uRun;
            for (unsigned long k = 0; k < uAvail; ++k) {
                float fX = *pI * fIn;
                float fY = *pC * fFb;
                float f = fX + fY;
                *pC = f;
                *pO = f;
                ++pO; ++pI; ++pC;
            }
            m_pCombCur[8] = pC;
        }
    }
    for (i = 1; i < 8; ++i) {
        unsigned long r = i + 8;
        {
            float* pO = pOutL;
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
        {
            float* pO = pOutR;
            float* pI = pIn;
            float fIn = m_fCombIn[r];
            float* pC = m_pCombCur[i + 8];
            float* pEnd = m_pCombEnd[r];
            float fFb = m_fCombFeedback[r];
            unsigned long uAvail = pEnd - pC;
            unsigned long uRun = uAvail;
            if (uNumFrames <= uAvail) uRun = uNumFrames;
            if (uRun == uNumFrames) {
                CombAdd(pI, pO, pC, uRun, fIn, fFb);
                m_pCombCur[r] = pC;
            } else {
                CombAdd(pI, pO, pC, uRun, fIn, fFb);
                if (pC >= pEnd) pC = m_pCombStart[r];
                unsigned long uRest = pEnd - pC;
                if (uRest >= uNumFrames - uRun) uRest = uNumFrames - uRun;
                CombAdd(pI, pO, pC, uRest, fIn, fFb);
                m_pCombCur[r] = pC;
            }
        }
    }
    if (!bSkipPrefetch) {
        for (i = 0; i < 8; ++i) {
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
    for (i = 0; i < 4; ++i) {
        {
            float* pB = pOutL;
            float* pC = m_pAllPassCur[i];
            float* pEnd = m_pAllPassEnd[i];
            unsigned long uAvail = (unsigned long)(pEnd - pC) >> 1;
            unsigned long uRun = uAvail;
            if (uNumFrames <= uAvail) uRun = uNumFrames;
            if (uRun == uNumFrames) {
                RunAllPass(pB, pC, uRun, 0.7f);
                m_pAllPassCur[i] = pC;
            } else {
                for (unsigned long uDone = 0; uDone < uNumFrames; ) {
                    RunAllPass(pB, pC, uRun, 0.7f);
                    if (pC >= pEnd) pC = m_pAllPassStart[i];
                    uDone += uRun;
                    uAvail = (unsigned long)(pEnd - pC) >> 1;
                    uRun = uAvail < uNumFrames - uDone ? uAvail : uNumFrames - uDone;
                }
                m_pAllPassCur[i] = pC;
            }
        }
        unsigned long r = i + 4;
        {
            float* pB = pOutR;
            float* pC = m_pAllPassCur[r];
            float* pEnd = m_pAllPassEnd[r];
            unsigned long uAvail = (unsigned long)(pEnd - pC) >> 1;
            unsigned long uRun = uAvail;
            if (uNumFrames <= uAvail) uRun = uNumFrames;
            if (uRun == uNumFrames) {
                RunAllPass(pB, pC, uRun, 0.7f);
                m_pAllPassCur[r] = pC;
            } else {
                for (unsigned long uDone = 0; uDone < uNumFrames; ) {
                    RunAllPass(pB, pC, uRun, 0.7f);
                    if (pC >= pEnd) pC = m_pAllPassStart[r];
                    uDone += uRun;
                    uAvail = (unsigned long)(pEnd - pC) >> 1;
                    uRun = uAvail < uNumFrames - uDone ? uAvail : uNumFrames - uDone;
                }
                m_pAllPassCur[r] = pC;
            }
        }
    }
}
