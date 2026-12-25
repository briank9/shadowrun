// STATUS: 21.4% room reverb 7.1, rebuilt from the matched relatives (009e4f30 ring, 009e50b0 taps, 00a08a00 tank/ramps/filters), no filler; 21.4% by bytes, 4696 of 5192 rows agree with stack slots masked, 4773 with registers masked too (the older version had 21.9% by bytes and 3811 rows by the same count: do not go back to it for the score); left: operand order of some multiplies/adds, block-loop registers around the frames-left counter, reload orders, alignment nops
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
    unsigned int m_uStep;
    unsigned int m_uNumSteps;
    __forceinline void SetTarget(float fTarget) {
        m_fTarget = fTarget;
        m_uStep = 0;
        float fDiff = fTarget - m_fCurrent;
        float fAbs = fabsf(fDiff);
        m_uNumSteps = (unsigned int)(fAbs / m_fRate);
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
            f *= fB0;
            f += fMem * fA1;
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

    __forceinline void CombFirst(float* pIn, float* pOut, unsigned long uFrames, unsigned long c) {
        float fIn = m_fCombIn[c];
        float fFb = m_fCombFeedback[c];
        float* pC = m_pCombCur[c];
        unsigned long uRun = m_pCombEnd[c] - pC;
        float* pEnd = m_pCombEnd[c];
        if (uFrames <= uRun) uRun = uFrames;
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
            unsigned long uRun2 = pEnd - pC;
            if (uRun2 >= uLeft) uRun2 = uLeft;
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
        unsigned long uRun = m_pCombEnd[c] - pC;
        float* pEnd = m_pCombEnd[c];
        if (uFrames <= uRun) uRun = uFrames;
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fA = *pIn * fIn;
                float fB = fFb * *pC;
                float f = fA + fB;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fA = *pIn * fIn;
                float fB = fFb * *pC;
                float f = fA + fB;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uRun2 = pEnd - pC;
            if (uRun2 >= uFrames - uRun) uRun2 = uFrames - uRun;
            for (unsigned long i = 0; i < uRun2; ++i) {
                float fA = *pIn * fIn;
                float fB = fFb * *pC;
                float f = fA + fB;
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
                uRun = ((unsigned long)(pEnd - pC) >> 1 < uFrames - uDone ? (unsigned long)(pEnd - pC) >> 1 : uFrames - uDone);
            }
            m_pAllPassCur[c] = pC;
        }
    }
    __forceinline void PC() {
        unsigned long i;
        unsigned long uB = m_uSampleRate * 4;
        for (i = 0; i < 16; ++i)
            PrefetchRing((const char*)m_pCombStart[i], (const char*)m_pCombCur[i], (const char*)m_pCombEnd[i], uB);
    }
    __forceinline void PA() {
        unsigned long i;
        unsigned long uB = m_uSampleRate * 8;
        for (i = 0; i < 8; ++i)
            PrefetchRing((const char*)m_pAllPassStart[i], (const char*)m_pAllPassCur[i], (const char*)m_pAllPassEnd[i], uB);
    }
    __forceinline void Process(float* pIn, float* pOutL, float* pOutR, unsigned long uFrames, bool bSkipPrefetch) {
        unsigned long i;
        if (!bSkipPrefetch) {
            unsigned long uBytes = m_uBlock * sizeof(float);
            for (i = 0; i < 16; ++i) {
                const char* p = (const char*)m_pCombCur[i] + uBytes;
                if (p >= (const char*)m_pCombEnd[i]) p = (const char*)m_pCombStart[i];
                PrefetchRing((const char*)m_pCombStart[i], p, (const char*)m_pCombEnd[i], uBytes);
            }
        }
        CombFirst(pIn, pOutL, uFrames, 0);
        CombFirst(pIn, pOutR, uFrames, 8);
        for (unsigned long c = 1; c < 8; ++c) {
            CombAdd(pIn, pOutL, uFrames, c);
            CombAdd(pIn, pOutR, uFrames, c + 8);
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
};

struct TapGains { float g[5]; };
struct TapPtrs { float* p[5]; };
struct RingBuf {
    unsigned long m_uLen;
    float* m_pStart; // 0x04
    float* m_pCur;   // 0x08
    float* m_pEnd;   // 0x0c
    __forceinline void SwapCopyRange(float* in_pSrc, float* out_pDst, unsigned long in_uFrames) {
        float* p = m_pCur;
        float* pEnd = m_pEnd;
        unsigned long uRem = (unsigned long)(pEnd - p);
        unsigned long uBlock;
        unsigned long uDone = 0;
        if (uRem < in_uFrames) {
            uBlock = uRem;
        } else {
            unsigned long n = in_uFrames;
            do {
                float f = *p;
                *p++ = *in_pSrc++;
                *out_pDst++ = f;
            } while (--n);
            uDone = in_uFrames;
        }
        while (uDone < in_uFrames) {
            for (unsigned long i = 0; i < uBlock; i++) {
                float f = *p;
                *p++ = *in_pSrc++;
                *out_pDst++ = f;
            }
            if (p == pEnd) p = m_pStart;
            uDone += uRem;
            uRem = (unsigned long)(pEnd - p);
            uBlock = (uRem < in_uFrames - uDone) ? uRem : in_uFrames - uDone;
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
    __forceinline void Process(float* in_pSrc, float* out_pDst, unsigned long in_uFrames) {
        float c[5];
        float* p[5];
        unsigned long i;
        for (i = 0; i < 5; i++) {
            p[i] = m_pTap[i];
            c[i] = g_fTapGain[i];
        }
        unsigned long uRem;
        if (m_uRem > in_uFrames) {
            unsigned long uCount = in_uFrames;
            do {
                float t[2];
                t[0] = *p[0] * c[4];
                float fIn = *in_pSrc++;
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
                *out_pDst++ = f;
            } while (--uCount);
            m_uRem -= in_uFrames;
        } else {
            unsigned long uDone = 0;
            uRem = m_uRem;
            while (uDone < in_uFrames) {
                unsigned long uCount = uRem;
                do {
                    float t[2];
                    t[0] = *p[0] * c[4];
                    float fIn = *in_pSrc++;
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
                    *out_pDst++ = f;
                } while (--uCount);
                uDone += uRem;
                m_uRem -= uRem;
                if (m_uRem == 0) {
                    unsigned long idx = m_uIdx;
                    p[idx] = m_pBufBase;
                    m_uRem = m_uStep[idx];
                    idx++;
                    m_uIdx = idx;
                    if (idx == 5) m_uIdx = 0;
                }
                unsigned long uLeft = in_uFrames - uDone;
                uRem = m_uRem;
                if (uRem >= uLeft) uRem = uLeft;
            }
        }
        for (i = 0; i < 5; i++) m_pTap[i] = p[i];
    }
};

struct RoomVerb {
    void* m_vtbl;
    RvParams* m_pParams;      // +0x04
    void* m_pMono;            // +0x08
    StereoCombTank* m_pTank;  // +0x0c
    LowPass* m_pLowPass;      // +0x10
    DCFilter m_DC;            // +0x14
    RingBuf* m_pRing2;        // +0x24
    RingBuf* m_pRing1;        // +0x28
    DelayFilter* m_pTaps;     // +0x2c
    float* m_pBuf[7];         // +0x30
    float* m_pRev[2];
    char pad[0x8];
    float m_fLastCutoff;
    int m_pad2;
    Ramp m_rGain;
    Ramp m_rRev;
    Ramp m_rER;
    Ramp m_rWidth;
    Ramp m_rCutoff;
    unsigned long m_uSampleRate;
    int m_pad3;
    unsigned long m_uNumFilters;
    unsigned long m_uTailFrames;
    float m_fLastTail;
    bool m_bPrevEOF;

    long Execute(AkBuf* pBuf, bool bEOF);
};

// FUNCTION: 009f07d0
long RoomVerb::Execute(AkBuf* pBuf, bool bEOF) {
    m_pTank->PC();
    m_pTank->PA();

    m_rGain.SetTarget((float)pow(10.0, (double)(m_pParams->Get38() * 0.05f)));
    m_rRev.SetTarget(m_pParams->GetLevelB());
    m_rER.SetTarget(m_pParams->GetLevelC());
    m_rWidth.SetTarget(m_pParams->Get34());
    m_rCutoff.SetTarget(m_pParams->Get30());

    float* p0 = pBuf->ppData[0];
    float* p1 = pBuf->ppData[1];
    float* p2 = pBuf->ppData[2];
    float* p3 = pBuf->ppData[3];
    float* p4 = pBuf->ppData[4];
    float* p5 = pBuf->ppData[5];
    float* p6 = pBuf->ppData[6];
    float* p7 = pBuf->ppData[7];
    unsigned long uFrames = pBuf->uValidFrames;
    long eResult = 0x2d;
    if (bEOF) {
        float fTail = m_pParams->Get2c();
        if (fTail != m_fLastTail || !m_bPrevEOF) {
            float fA = m_pParams->Get28();
            float fB = m_pParams->Get24();
            m_uTailFrames = (unsigned long)((fB + fA + fTail) * (float)m_uSampleRate);
            m_fLastTail = fTail;
        }
        unsigned long uAvail = pBuf->uMaxFrames - uFrames;
        unsigned long uTail = (m_uTailFrames < uAvail ? m_uTailFrames : uAvail);
        memset(p0 + uFrames, 0, uTail * sizeof(float));
        memset(p1 + uFrames, 0, uTail * sizeof(float));
        memset(p2 + uFrames, 0, uTail * sizeof(float));
        memset(p4 + uFrames, 0, uTail * sizeof(float));
        memset(p5 + uFrames, 0, uTail * sizeof(float));
        memset(p6 + uFrames, 0, uTail * sizeof(float));
        memset(p7 + uFrames, 0, uTail * sizeof(float));
        uFrames += uTail;
        m_uTailFrames -= uTail;
        if (m_uTailFrames == 0) eResult = 0x11;
    }

    unsigned long uLeft = uFrames;
    if (uLeft != 0) {
        float fScale = 0.10101525f;
        __m128 vScale = _mm_load1_ps(&fScale);
        float fZero = 0.0f;
        __m128 vZero = _mm_load1_ps(&fZero);
        do {
            unsigned long n = (uLeft < 32 ? uLeft : 32);
            uLeft -= n;

            m_pRing1[0].SwapCopyRange(p0, m_pBuf[0], n);
            m_pTaps[0].Process(m_pBuf[0], m_pBuf[0], n);
            m_pRing2[0].SwapCopyRange(m_pBuf[0], p0, n);
            m_pRing1[1].SwapCopyRange(p1, m_pBuf[1], n);
            m_pTaps[1].Process(m_pBuf[1], m_pBuf[1], n);
            m_pRing2[1].SwapCopyRange(m_pBuf[1], p1, n);
            m_pRing1[2].SwapCopyRange(p2, m_pBuf[2], n);
            m_pTaps[2].Process(m_pBuf[2], m_pBuf[2], n);
            m_pRing2[2].SwapCopyRange(m_pBuf[2], p2, n);
            m_pRing1[3].SwapCopyRange(p4, m_pBuf[3], n);
            m_pTaps[3].Process(m_pBuf[3], m_pBuf[3], n);
            m_pRing2[3].SwapCopyRange(m_pBuf[3], p4, n);
            m_pRing1[4].SwapCopyRange(p5, m_pBuf[4], n);
            m_pTaps[4].Process(m_pBuf[4], m_pBuf[4], n);
            m_pRing2[4].SwapCopyRange(m_pBuf[4], p5, n);
            m_pRing1[5].SwapCopyRange(p6, m_pBuf[5], n);
            m_pTaps[5].Process(m_pBuf[5], m_pBuf[5], n);
            m_pRing2[5].SwapCopyRange(m_pBuf[5], p6, n);
            m_pRing1[6].SwapCopyRange(p7, m_pBuf[6], n);
            m_pTaps[6].Process(m_pBuf[6], m_pBuf[6], n);
            m_pRing2[6].SwapCopyRange(m_pBuf[6], p7, n);

            unsigned long uVec = n >> 2;
            {
                float* s0 = p0;
                float* s1 = p1;
                float* s2 = p2;
                float* s3 = p4;
                float* s4 = p5;
                float* s5 = p6;
                float* s6 = p7;
                for (unsigned long i = uVec; i != 0; --i) {
                    _mm_store_ps(s0, _mm_mul_ps(_mm_add_ps(_mm_load_ps(s6), _mm_add_ps(_mm_load_ps(s5), _mm_add_ps(_mm_load_ps(s4), _mm_add_ps(_mm_load_ps(s3), _mm_add_ps(_mm_load_ps(s2), _mm_add_ps(_mm_load_ps(s1), _mm_load_ps(s0))))))), vScale));
                    s0 += 4; s1 += 4; s2 += 4; s3 += 4; s4 += 4; s5 += 4; s6 += 4;
                }
            }
            m_DC.Process(p0, n);
            m_pTank->Process(p0, m_pRev[0], m_pRev[1], n, uLeft == 0);

            float fCutoff = m_rCutoff.Tick();
            if (fCutoff != m_fLastCutoff) {
                for (unsigned long i = 0; i < m_uNumFilters; ++i) m_pLowPass[i].SetCutoff(fCutoff);
                m_fLastCutoff = fCutoff;
            }
            m_pLowPass[0].Process(m_pRev[0], n);
            m_pLowPass[1].Process(m_pRev[0], n);
            m_pLowPass[2].Process(m_pRev[1], n);
            m_pLowPass[3].Process(m_pRev[1], n);

            float fGain = m_rGain.Tick();
            float fRev = m_rER.Tick();
            float fLevel = m_rRev.Tick();
            float fWidth = m_rWidth.Tick();
            float fWB = (1.0f - fWidth) * 0.5f;
            float fWA = fWidth * 0.5f;
            fWA += 0.5f;
            unsigned long uRest = n - uVec * 4;
            float* pL = m_pRev[0];
            float* pR = m_pRev[1];
            float* e0 = m_pBuf[0];
            float* e1 = m_pBuf[1];
            float* e2 = m_pBuf[2];
            float* e3 = m_pBuf[3];
            float* e4 = m_pBuf[4];
            float* e5 = m_pBuf[5];
            float* e6 = m_pBuf[6];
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
                    _mm_store_ps(p0, _mm_mul_ps(_mm_add_ps(vA, _mm_mul_ps(_mm_load_ps(e0), vRev)), vGain));
                    p0 += 4; e0 += 4;
                    _mm_store_ps(p1, _mm_mul_ps(_mm_add_ps(vB, _mm_mul_ps(_mm_load_ps(e1), vRev)), vGain));
                    p1 += 4; e1 += 4;
                    _mm_store_ps(p2, _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(vCtr, vR), _mm_mul_ps(vCtr, vL)), _mm_mul_ps(_mm_load_ps(e2), vRev)), vGain));
                    p2 += 4; e2 += 4;
                    _mm_store_ps(p3, vZero);
                    p3 += 4;
                    _mm_store_ps(p4, _mm_mul_ps(_mm_add_ps(vA, _mm_mul_ps(_mm_load_ps(e3), vRev)), vGain));
                    p4 += 4; e3 += 4;
                    _mm_store_ps(p5, _mm_mul_ps(_mm_add_ps(vB, _mm_mul_ps(_mm_load_ps(e4), vRev)), vGain));
                    p5 += 4; e4 += 4;
                    _mm_store_ps(p6, _mm_mul_ps(_mm_add_ps(vA, _mm_mul_ps(_mm_load_ps(e5), vRev)), vGain));
                    p6 += 4; e5 += 4;
                    _mm_store_ps(p7, _mm_mul_ps(_mm_add_ps(vB, _mm_mul_ps(_mm_load_ps(e6), vRev)), vGain));
                    p7 += 4; e6 += 4;

                }
            }
            for (; uRest != 0; --uRest) {
                float fL = *pL * fLevel; ++pL;
                float fR = *pR * fLevel; ++pR;
                float fA = fR * fWA + fL * fWB;
                float fB = fL * fWA + fR * fWB;
                *p0 = (*e0 * fRev + fA) * fGain;
                ++p0; ++e0;
                *p1 = (*e1 * fRev + fB) * fGain;
                ++p1; ++e1;
                float fC = fR * 0.5f;
                fC += fL * 0.5f;
                *p2 = (fC + *e2 * fRev) * fGain;
                ++p2; ++e2;
                *p3++ = 0.0f;
                *p4 = (*e3 * fRev + fA) * fGain;
                ++p4; ++e3;
                *p5 = (*e4 * fRev + fB) * fGain;
                ++p5; ++e4;
                *p6 = (*e5 * fRev + fA) * fGain;
                ++p6; ++e5;
                *p7 = (*e6 * fRev + fB) * fGain;
                ++p7; ++e6;

            }
        } while (uLeft != 0);
    }
    pBuf->uValidFrames = uFrames;
    m_bPrevEOF = bEOF;
    return eResult;
}
// NAME: Wwise::Geom_ComputeContactPoints (really a 7.1 reverb Execute: delay/FIR/comb/allpass network)
// DOES: [Audio] One buffer of the big 7.1 reverb effect: runs seven channels (all but the bass one) through a delay,
// DOES: FIR filter and second delay, mixes them to mono, removes DC, feeds two banks of eight comb filters and the
// DOES: all-pass filters for a left/right echo, and blends it back using gain, level, width and low-pass values that ramp.
// DOES: After the sound ends it renders silence until the echo is gone. Returns 0x2d (more data) or 0x11 (tail finished).
