// STATUS: 91.5% partial (cl 13.10 /arch:SSE; rebuilt from the matched relatives, no filler; 146 wrong rows with stack slots masked and alignment padding ignored, before 543; left: swapped operands in the first comb bank and the low-pass loops, a few reload orders in the ring code)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <xmmintrin.h>
#include <string.h>
#include <math.h>

extern float g_fAntiDenormal;
extern float g_fTapGain[5];

struct AkBuf {
    float** ppData;
    unsigned long uMaxFrames;
    unsigned long uValidFrames;
};

struct RvParams {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Lock(); virtual void Unlock();
    char pad04[0x18];
    float m_f1c;
    float m_f20;
    float m_f24;
    float m_f28;
    float m_f2c;
    float m_f30;
    float m_f34;
    float m_f38;
    float m_f3c;
    float GetLevelB();   // 009e0f20
    float GetLevelC();   // 009e0e70
    float GetLevel();    // 009f68c0
    __forceinline float Get1c() { Lock(); float f = m_f1c; Unlock(); return f; }
    __forceinline float Get20() { Lock(); float f = m_f20; Unlock(); return f; }
    __forceinline float Get24() { Lock(); float f = m_f24; Unlock(); return f; }
    __forceinline float Get28() { Lock(); float f = m_f28; Unlock(); return f; }
    __forceinline float Get2c() { Lock(); float f = m_f2c; Unlock(); return f; }
    __forceinline float Get30() { Lock(); float f = m_f30; Unlock(); return f; }
    __forceinline float Get34() { Lock(); float f = m_f34; Unlock(); return f; }
    __forceinline float Get38() { Lock(); float f = m_f38; Unlock(); return f; }
    __forceinline float Get3c() { Lock(); float f = m_f3c; Unlock(); return f; }
};

struct Ramp {
    float m_fRate;
    float m_fInc;
    float m_fTarget;
    float m_fCurrent;
    unsigned long m_uStep;
    unsigned long m_uNumSteps;
    __forceinline void SetTarget(float fTarget) {
        m_fTarget = fTarget;
        m_uStep = 0;
        float fDiff = fTarget - m_fCurrent;
        m_uNumSteps = (unsigned long)(fabsf(fDiff) / m_fRate);
        m_fInc = (fDiff > 0.0f) ? m_fRate : -m_fRate;
    }
    __forceinline float Tick() {
        if (m_uStep >= m_uNumSteps) {
            m_fCurrent = m_fTarget;
        } else {
            ++m_uStep;
            m_fCurrent += m_fInc;
        }
        return m_fCurrent;
    }
};

static __forceinline void RemoveDenormal(float& f) {
    float fVal = f;
    fVal += g_fAntiDenormal;
    fVal -= g_fAntiDenormal;
    f = fVal;
}

struct LowPass {
    unsigned long m_uSampleRate;
    float m_fMem;
    float m_fB0;
    float m_fA1;
    __forceinline void SetCutoff(float fCutoff) {
        if (fCutoff < (float)m_uSampleRate * 0.5f) {
            float fTmp = 1.0f - (fCutoff * 2.0f) / (float)m_uSampleRate;
            float fSq = fTmp * fTmp;
            m_fB0 = 1.0f - fSq;
            m_fA1 = fSq;
            RemoveDenormal(m_fB0);
            RemoveDenormal(m_fA1);
        } else {
            m_fB0 = 1.0f;
            m_fA1 = 0.0f;
        }
    }
    __forceinline void Process(float* pBuf, unsigned long uFrames) {
        float fMem = m_fMem;
        float fB0 = m_fB0;
        float fA1 = m_fA1;
        float* pEnd = pBuf + uFrames;
        while (pBuf < pEnd) {
            float f = *pBuf;
            float fM = fMem * fA1;
            f *= fB0;
            f += fM;
            *pBuf++ = f;
            fMem = f;
        }
        m_fMem = fMem;
    }
};

struct DCFilter {
    unsigned long m_uSampleRate;
    float m_fPrevIn;
    float m_fPrevOut;
    float m_fCoef;
    __forceinline void Process(float* pBuf, unsigned long uFrames) {
        float fPrevIn = m_fPrevIn;
        float fPrevOut = m_fPrevOut;
        float fCoef = m_fCoef;
        float* pEnd = pBuf + uFrames;
        while (pBuf < pEnd) {
            float fIn = *pBuf;
            float fOut = fIn - fPrevIn;
            fPrevIn = fIn;
            fOut += fCoef * fPrevOut;
            *pBuf++ = fOut;
            fPrevOut = fOut;
        }
        m_fPrevIn = fPrevIn;
        m_fPrevOut = fPrevOut;
    }
};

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

static __forceinline void PrefetchNext(const char* pStart, const char* p, const char* pEnd, unsigned long uBytes) {
    const unsigned long uMax = 0x400;
    unsigned long uSize = (uBytes < uMax ? uBytes : uMax);
    unsigned long uRem = pEnd - p;
    unsigned long uFirst = (uRem < uSize ? uRem : uSize);
    for (unsigned long i = 0; i < uFirst; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    if (uFirst < uSize) {
        unsigned long uWrap = pEnd - pStart;
        unsigned long uSecond = (uWrap < uSize - uFirst ? uWrap : uSize - uFirst);
        for (unsigned long i = 0; i < uSecond; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    }
}

static __forceinline void PrefetchPass(const char* pStart, const char* p, const char* pEnd, unsigned long uBytes) {
    unsigned long uSize = (uBytes < 0x400 ? uBytes : 0x400);
    unsigned long uFirst = ((unsigned long)(pEnd - p) < uSize ? (unsigned long)(pEnd - p) : uSize);
    for (unsigned long i = 0; i < uFirst; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    if (uFirst < uSize) {
        unsigned long uWrap = pEnd - pStart;
        unsigned long uSecond = (uWrap < uSize - uFirst ? uWrap : uSize - uFirst);
        for (unsigned long i = 0; i < uSecond; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    }
}

struct StereoCombTank {
    unsigned long m_uSampleRate;
    unsigned long m_uBlock;
    float* m_pCombMem;
    unsigned long m_uCombBytes;
    float* m_pCombStart[16];  // +0x10
    float* m_pCombEnd[16];  // +0x50
    float* m_pCombCur[16];  // +0x90
    unsigned long m_uCombLen[16];  // +0xd0
    float m_fCombIn[16];  // +0x110
    float m_fCombFeedback[16];  // +0x150
    unsigned long m_uAllPassLen[8];  // +0x190
    float* m_pAllPassMem;
    unsigned long m_uAllPassBytes;
    float* m_pAllPassStart[8];  // +0x1b8
    float* m_pAllPassEnd[8];  // +0x1d8
    float* m_pAllPassCur[8];  // +0x1f8

    __forceinline void CombFirst(float* pIn, float* pOut, unsigned long uFrames, unsigned long c) {
        float fIn = m_fCombIn[c];
        float* pC = m_pCombCur[c];
        float fFb = m_fCombFeedback[c];
        float* pEnd = m_pCombEnd[c];
        unsigned long uRun = ((unsigned long)(m_pCombEnd[c] - pC) < uFrames ? (unsigned long)(m_pCombEnd[c] - pC) : uFrames);
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn * fIn + fFb * *pC;
                *pC = f;
                *pOut = f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn * fIn + fFb * *pC;
                *pC = f;
                *pOut = f;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uLeft = uFrames - uRun;
            unsigned long uAvail = pEnd - pC;
            unsigned long uRun2 = (uAvail < uLeft ? uAvail : uLeft);
            for (unsigned long i = 0; i < uRun2; ++i) {
                float f = *pIn * fIn + fFb * *pC;
                *pC = f;
                *pOut = f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        }
    }
    __forceinline void CombAdd(float* pIn, float* pOut, unsigned long uFrames, unsigned long c) {
        float fIn = m_fCombIn[c];
        float* pC = m_pCombCur[c];
        float fFb = m_fCombFeedback[c];
        float* pEnd = m_pCombEnd[c];
        unsigned long uRun = ((unsigned long)(m_pCombEnd[c] - m_pCombCur[c]) < uFrames ? (unsigned long)(m_pCombEnd[c] - m_pCombCur[c]) : uFrames);
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fB = *pC;
                fB *= fFb;
                float f = *pIn * fIn + fB;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fB = *pC;
                fB *= fFb;
                float f = *pIn * fIn + fB;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uRun2 = pEnd - pC;
            if (uRun2 >= uFrames - uRun) uRun2 = uFrames - uRun;
            for (unsigned long i = 0; i < uRun2; ++i) {
                float fB = *pC;
                fB *= fFb;
                float f = *pIn * fIn + fB;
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
        unsigned long uRun = (unsigned long)(m_pAllPassEnd[c] - m_pAllPassCur[c]) >> 1;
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
    __forceinline void Prefetch(unsigned long uFrames) {
        unsigned long i;
        unsigned long uB = uFrames * 4;
        for (i = 0; i < 16; ++i)
            PrefetchRing((const char*)m_pCombStart[i], (const char*)m_pCombCur[i], (const char*)m_pCombEnd[i], uB);
        unsigned long uB2 = uFrames * 8;
        for (i = 0; i < 8; ++i)
            PrefetchRing((const char*)m_pAllPassStart[i], (const char*)m_pAllPassCur[i], (const char*)m_pAllPassEnd[i], uB2);
    }
    __forceinline void Process(float* pIn, float* pOutL, float* pOutR, unsigned long uFrames, bool bLast) {
        unsigned long i;
        if (!bLast) {
            unsigned long uFr = m_uBlock;
            unsigned long uBytes = uFr * sizeof(float);
            for (i = 0; i < 16; ++i) {
                const char* p = (const char*)m_pCombCur[i] + uBytes;
                if (p >= (const char*)m_pCombEnd[i]) p = (const char*)m_pCombStart[i];
                PrefetchNext((const char*)m_pCombStart[i], p, (const char*)m_pCombEnd[i], uBytes);
            }
        }
        CombFirst(pIn, pOutL, uFrames, 0);
        CombFirst(pIn, pOutR, uFrames, 8);
        for (i = 1; i < 8; ++i) {
            CombAdd(pIn, pOutL, uFrames, i);
            unsigned long d = i + 8;
            CombAdd(pIn, pOutR, uFrames, d);
        }
        if (!bLast) {
            unsigned long uBytes = m_uBlock * 2 * sizeof(float);
            for (i = 0; i < 8; ++i) {
                const char* p = (const char*)m_pAllPassCur[i] + uBytes;
                if (p >= (const char*)m_pAllPassEnd[i]) p = (const char*)m_pAllPassStart[i];
                PrefetchPass((const char*)m_pAllPassStart[i], p, (const char*)m_pAllPassEnd[i], uBytes);
            }
        }
        for (i = 0; i < 4; ++i) {
            AllPass(pOutL, uFrames, i);
            AllPass(pOutR, uFrames, i + 4);
        }
    }
};

struct TapGains { float g[5]; };
struct TapPtrs { float* p[5]; };
struct RingBuf {
    unsigned long m_uLen;
    float* m_pStart; // 0x04
    float* m_pCur;   // 0x08
    float* m_pEnd;   // 0x0c
    __forceinline void Process(float* pIn, float* pOut, unsigned long uFrames) {
        float* p = m_pCur;
        float* pEnd = m_pEnd;
        unsigned long uRem = (unsigned long)(pEnd - p);
        unsigned long uBlock;
        unsigned long uDone;
        if (uRem < uFrames) {
            uBlock = uRem;
            uDone = 0;
        } else {
            unsigned long n = uFrames;
            do {
                float f = *p;
                *p++ = *pIn++;
                *pOut++ = f;
            } while (--n);
            uDone = uFrames;
        }
        while (uDone < uFrames) {
            for (unsigned long i = 0; i < uBlock; i++) {
                float f = *p;
                *p++ = *pIn++;
                *pOut++ = f;
            }
            if (p == pEnd) p = m_pStart;
            uDone += uRem;
            uRem = (unsigned long)(pEnd - p);
            uBlock = (uRem < uFrames - uDone ? uRem : uFrames - uDone);
        }
        m_pCur = p;
    }
};

struct DelayFilter {
    float* m_pTap[5];      // 0x00..0x10
    unsigned long pad14;
    float* m_pBufBase;     // 0x18
    unsigned long pad1c;
    unsigned long m_uStep[5]; // 0x20..0x30
    unsigned long m_uRem;  // 0x34
    unsigned long m_uIdx;  // 0x38
    __forceinline void Process(float* pIn, float* pOut, unsigned long uFrames) {
        float c[5];
        float* p[5];
        unsigned long i;
        for (i = 0; i < 5; i++) {
            p[i] = m_pTap[i];
            c[i] = g_fTapGain[i];
        }
        unsigned long uRem;
        if (m_uRem > uFrames) {
            unsigned long uCount = uFrames;
            do {
                float t[2];
                t[0] = *p[0] * c[4];
                float fIn = *pIn++;
                *p[0] = fIn;
                float a1 = *p[1] * c[0];
                float a2 = *p[2] * c[1];
                float a3 = *p[3] * c[2];
                t[1] = *p[4] * c[3];
                float f = a1 + a2 + a3 + t[1] + t[0];
                p[0]++;
                p[1]++;
                p[2]++;
                p[3]++;
                p[4]++;
                *pOut++ = f;
            } while (--uCount);
            m_uRem -= uFrames;
        } else {
            unsigned long uDone = 0;
            uRem = m_uRem;
            while (uDone < uFrames) {
                unsigned long uCount = uRem;
                do {
                    float t[2];
                    t[0] = *p[0] * c[4];
                    float fIn = *pIn++;
                    *p[0] = fIn;
                    float a1 = *p[1] * c[0];
                    float a2 = *p[2] * c[1];
                    float a3 = *p[3] * c[2];
                    t[1] = *p[4] * c[3];
                    float f = a1 + a2 + a3 + t[1] + t[0];
                    p[0]++;
                    p[1]++;
                    p[2]++;
                    p[3]++;
                    p[4]++;
                    *pOut++ = f;
                } while (--uCount);
                uDone += uRem;
                m_uRem -= uRem;
                if (m_uRem == 0) {
                    i = m_uIdx;
                    p[i] = m_pBufBase;
                    m_uRem = m_uStep[i];
                    i++;
                    m_uIdx = i;
                    if (i == 5) m_uIdx = 0;
                }
                unsigned long uLeft = uFrames - uDone;
                uRem = m_uRem;
                if (uRem >= uLeft) uRem = uLeft;
            }
        }
        for (i = 0; i < 5; i++) m_pTap[i] = p[i];
    }
};

struct RampRoomVerb71 {
    void* m_vtbl;
    RvParams* m_pParams;      // +0x04
    void* m_pMono;            // +0x08
    StereoCombTank* m_pTank;  // +0x0c
    LowPass* m_pLowPass;      // +0x10
    DCFilter m_DC;            // +0x14
    RingBuf* m_pRing2;        // +0x24
    RingBuf* m_pRing1;        // +0x28
    DelayFilter* m_pTaps;     // +0x2c
    float* m_pBuf[14];         // +0x30
    char pad[0xc];
    float m_fLastCutoff;
    int m_pad2;
    Ramp m_rGain;
    Ramp m_rMix;
    Ramp m_rLevel;
    Ramp m_rRev;
    Ramp m_rWidth;
    Ramp m_rCutoff;
    unsigned long m_uSampleRate;
    int m_pad3;
    unsigned long m_uNumFilters;
    unsigned long m_uTailFrames;
    float m_fLastTail;
    bool m_bPrevEOF;

    long Execute71(AkBuf* pBuf, bool bEOF);
};

// FUNCTION: 00a014d0
long RampRoomVerb71::Execute71(AkBuf* pBuf, bool bEOF) {
    m_pTank->Prefetch(m_pTank->m_uSampleRate);
    float fNewGain = (float)pow(10.0, (double)(m_pParams->Get3c() * 0.05f));
    m_rGain.SetTarget(fNewGain);
    float fNewMix = m_pParams->Get1c();
    m_rMix.SetTarget(fNewMix);
    float fNewLevel = m_pParams->GetLevel();
    m_rLevel.SetTarget(fNewLevel);
    float fNewRev = (float)pow(10.0, (double)(m_pParams->Get20() * 0.05f));
    m_rRev.SetTarget(fNewRev);
    float fNewWidth = m_pParams->Get38();
    m_rWidth.SetTarget(fNewWidth);
    float fNewCutoff = m_pParams->Get34();
    m_rCutoff.SetTarget(fNewCutoff);
    float* p0 = pBuf->ppData[0];
    float* p1 = pBuf->ppData[1];
    float* p2 = pBuf->ppData[2];
    float* p3 = pBuf->ppData[3];
    float* p4 = pBuf->ppData[4];
    float* p5 = pBuf->ppData[5];
    float* p6 = pBuf->ppData[6];
    float* p7 = pBuf->ppData[7];
    unsigned long uValid = pBuf->uValidFrames;
    unsigned long uFrames = uValid;
    long eResult = 0x2d;
    if (bEOF) {
        float fTail = m_pParams->Get30();
        if (fTail != m_fLastTail || !m_bPrevEOF) {
            float fA = m_pParams->Get2c();
            float fB = m_pParams->Get28();
            m_uTailFrames = (unsigned long)((fB + fA + fTail) * (float)m_uSampleRate);
            m_fLastTail = fTail;
        }
        unsigned long uAvail = pBuf->uMaxFrames - uValid;
        unsigned long uTail = (m_uTailFrames < uAvail ? m_uTailFrames : uAvail);
        memset(p0 + uFrames, 0, uTail * sizeof(float));
        memset(p1 + uFrames, 0, uTail * sizeof(float));
        memset(p2 + uFrames, 0, uTail * sizeof(float));
        memset(p3 + uFrames, 0, uTail * sizeof(float));
        memset(p4 + uFrames, 0, uTail * sizeof(float));
        memset(p5 + uFrames, 0, uTail * sizeof(float));
        memset(p6 + uFrames, 0, uTail * sizeof(float));
        memset(p7 + uFrames, 0, uTail * sizeof(float));
        uFrames += uTail;
        m_uTailFrames -= uTail;
        if (m_uTailFrames == 0) eResult = 0x11;
    }
    if (uFrames != 0) {
        unsigned long uLeft = uFrames;
        float fScale = 0.10101525f;
        __m128 vScale = _mm_load1_ps(&fScale);
        do {
            unsigned long n = (uLeft < 32 ? uLeft : 32);
            uLeft -= n;
            m_pRing1[0].Process(p0, m_pBuf[0], n);
            m_pTaps[0].Process(m_pBuf[0], m_pBuf[0], n);
            m_pRing2[0].Process(m_pBuf[0], m_pBuf[1], n);
            m_pRing1[1].Process(p1, m_pBuf[2], n);
            m_pTaps[1].Process(m_pBuf[2], m_pBuf[2], n);
            m_pRing2[1].Process(m_pBuf[2], m_pBuf[3], n);
            m_pRing1[2].Process(p2, m_pBuf[4], n);
            m_pTaps[2].Process(m_pBuf[4], m_pBuf[4], n);
            m_pRing2[2].Process(m_pBuf[4], m_pBuf[5], n);
            m_pRing1[3].Process(p4, m_pBuf[6], n);
            m_pTaps[3].Process(m_pBuf[6], m_pBuf[6], n);
            m_pRing2[3].Process(m_pBuf[6], m_pBuf[7], n);
            m_pRing1[4].Process(p5, m_pBuf[8], n);
            m_pTaps[4].Process(m_pBuf[8], m_pBuf[8], n);
            m_pRing2[4].Process(m_pBuf[8], m_pBuf[9], n);
            m_pRing1[5].Process(p6, m_pBuf[10], n);
            m_pTaps[5].Process(m_pBuf[10], m_pBuf[10], n);
            m_pRing2[5].Process(m_pBuf[10], m_pBuf[11], n);
            m_pRing1[6].Process(p7, m_pBuf[12], n);
            m_pTaps[6].Process(m_pBuf[12], m_pBuf[12], n);
            m_pRing2[6].Process(m_pBuf[12], m_pBuf[13], n);
            unsigned long uVec = n >> 2;
            {
                float* pOut = m_pBuf[1];
                float* s6 = m_pBuf[13];
                float* s5 = m_pBuf[11];
                float* s4 = m_pBuf[9];
                float* s3 = m_pBuf[7];
                float* s2 = m_pBuf[5];
                float* s1 = m_pBuf[3];
                float* s0 = m_pBuf[1];
                for (unsigned long i = uVec; i != 0; --i) {
                    _mm_store_ps(pOut, _mm_mul_ps(_mm_add_ps(_mm_load_ps(s6), _mm_add_ps(_mm_load_ps(s5), _mm_add_ps(_mm_load_ps(s4), _mm_add_ps(_mm_load_ps(s3), _mm_add_ps(_mm_load_ps(s2), _mm_add_ps(_mm_load_ps(s1), _mm_load_ps(s0))))))), vScale));
                    s0 += 4; s1 += 4; s2 += 4; s3 += 4; s4 += 4; s5 += 4; s6 += 4; pOut += 4;
                }
            }
            m_DC.Process(m_pBuf[1], n);
            m_pTank->Process(m_pBuf[1], m_pBuf[3], m_pBuf[5], n, uLeft == 0);
            float fCutoff = m_rCutoff.Tick();
            if (fCutoff != m_fLastCutoff) {
                for (unsigned long i = 0; i < m_uNumFilters; ++i) m_pLowPass[i].SetCutoff(fCutoff);
                m_fLastCutoff = fCutoff;
            }
            m_pLowPass[0].Process(m_pBuf[3], n);
            m_pLowPass[1].Process(m_pBuf[3], n);
            m_pLowPass[2].Process(m_pBuf[5], n);
            m_pLowPass[3].Process(m_pBuf[5], n);
            float fGain = m_rGain.Tick();
            float fMix = m_rMix.Tick();
            float fRev = m_rRev.Tick();
            float fLevel = m_rLevel.Tick();
            float fWidth = m_rWidth.Tick();
            float fDry = (100.0f - fMix) * 0.01f;
            float fWet = 1.0f - fDry;
            float fWB = (1.0f - fWidth) * 0.5f;
            float fWA = fWidth * 0.5f;
            fWA += 0.5f;
            unsigned long uRest = n - (n >> 2) * 4;
            float* e0 = m_pBuf[0];
            float* e1 = m_pBuf[2];
            float* e2 = m_pBuf[4];
            float* e3 = m_pBuf[6];
            float* e4 = m_pBuf[8];
            float* e5 = m_pBuf[10];
            float* e6 = m_pBuf[12];
            float* pL = m_pBuf[3];
            float* pR = m_pBuf[5];
            __m128 vDry = _mm_load1_ps(&fDry);
            __m128 vWet = _mm_load1_ps(&fWet);
            __m128 vGain = _mm_load1_ps(&fGain);
            __m128 vRev = _mm_load1_ps(&fRev);
            __m128 vLevel = _mm_load1_ps(&fLevel);
            __m128 vWB = _mm_load1_ps(&fWB);
            __m128 vWA = _mm_load1_ps(&fWA);
            if (uVec != 0) {
                float fCtr = 0.0f;
                __m128 vCtr = _mm_load1_ps(&fCtr);
                for (; uVec != 0; --uVec) {
                    __m128 vL = _mm_mul_ps(vLevel, _mm_load_ps(pL)); pL += 4;
                    __m128 vR = _mm_mul_ps(vLevel, _mm_load_ps(pR)); pR += 4;
                    __m128 vA = _mm_add_ps(_mm_mul_ps(vWB, vL), _mm_mul_ps(vWA, vR));
                    __m128 vB = _mm_add_ps(_mm_mul_ps(vWB, vR), _mm_mul_ps(vWA, vL));
                    _mm_store_ps(p0, _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(vA, _mm_mul_ps(_mm_load_ps(e0), vRev)), vWet), _mm_mul_ps(_mm_load_ps(p0), vDry)), vGain));
                    p0 += 4; e0 += 4;
                    _mm_store_ps(p1, _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(vB, _mm_mul_ps(_mm_load_ps(e1), vRev)), vWet), _mm_mul_ps(_mm_load_ps(p1), vDry)), vGain));
                    p1 += 4; e1 += 4;
                    _mm_store_ps(p2, _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(vCtr, vR), _mm_mul_ps(vCtr, vL)), _mm_mul_ps(_mm_load_ps(e2), vRev)), vWet), _mm_mul_ps(_mm_load_ps(p2), vDry)), vGain));
                    p2 += 4; e2 += 4;
                    _mm_store_ps(p4, _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(vA, _mm_mul_ps(_mm_load_ps(e3), vRev)), vWet), _mm_mul_ps(_mm_load_ps(p4), vDry)), vGain));
                    p4 += 4; e3 += 4;
                    _mm_store_ps(p5, _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(vB, _mm_mul_ps(_mm_load_ps(e4), vRev)), vWet), _mm_mul_ps(_mm_load_ps(p5), vDry)), vGain));
                    p5 += 4; e4 += 4;
                    _mm_store_ps(p6, _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(vA, _mm_mul_ps(_mm_load_ps(e5), vRev)), vWet), _mm_mul_ps(_mm_load_ps(p6), vDry)), vGain));
                    p6 += 4; e5 += 4;
                    _mm_store_ps(p7, _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(vB, _mm_mul_ps(_mm_load_ps(e6), vRev)), vWet), _mm_mul_ps(_mm_load_ps(p7), vDry)), vGain));
                    p7 += 4; e6 += 4;
                }
            }
            for (; uRest != 0; --uRest) {
                float fL = *pL * fLevel; ++pL;
                float fR = *pR * fLevel; ++pR;
                float fA = fR * fWA + fL * fWB;
                float fB = fL * fWA + fR * fWB;
                *p0 = ((*e0 * fRev + fA) * fWet + *p0 * fDry) * fGain;
                ++p0; ++e0;
                *p1 = ((*e1 * fRev + fB) * fWet + *p1 * fDry) * fGain;
                ++p1; ++e1;
                float fC = fR * 0.5f;
                fC += fL * 0.5f;
                *p2 = ((fC + *e2 * fRev) * fWet + *p2 * fDry) * fGain;
                ++p2; ++e2;
                *p4 = ((*e3 * fRev + fA) * fWet + *p4 * fDry) * fGain;
                ++p4; ++e3;
                *p5 = ((*e4 * fRev + fB) * fWet + *p5 * fDry) * fGain;
                ++p5; ++e4;
                *p6 = ((*e5 * fRev + fA) * fWet + *p6 * fDry) * fGain;
                ++p6; ++e5;
                *p7 = ((*e6 * fRev + fB) * fWet + *p7 * fDry) * fGain;
                ++p7; ++e6;
            }
        } while (uLeft != 0);
    }
    pBuf->uValidFrames = uFrames;
    m_bPrevEOF = bEOF;
    return eResult;
}
// DOES: [Audio] One buffer of the big 7.1 speaker reverb effect: runs seven channels (all but the bass one) through a delay, a five-tap early
// DOES: reflection filter and a second delay, sums them to mono, removes DC, feeds two banks of eight comb filters and
// DOES: the all-pass filters for a left/right echo, and blends it back, mixing it with the untouched sound; gain, dry/wet mix, levels, width and low-pass values ramp.
// DOES: After the sound ends it renders silence until the echo is gone. Returns 0x2d (more data) or 0x11 (tail finished).
