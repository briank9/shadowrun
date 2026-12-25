// STATUS: 26.1% partial (cl 13.10 /arch:SSE; rebuilt from the matched relatives, no filler; 191 wrong rows with stack slots masked, before 307; 26.1% by bytes, before 46.5%; left: counter registers in the first ring and first comb, a few comb and tap operand orders, mix registers)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>
#include <string.h>
#include <xmmintrin.h>

struct IRampMonoParams {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad04[0x18];
    float m_fMix;           // +0x1c
    float m_fGainDb20;      // +0x20
    float m_fGainDb24;      // +0x24
    float m_fDelay28;       // +0x28
    float m_fDelay2c;       // +0x2c
    float m_fDecayTime;     // +0x30
    float m_fCutoff;        // +0x34
    float m_fStereoWidth;   // +0x38
    float m_fOutputDb;      // +0x3c

    __forceinline float GetMix() { Lock(); float f = m_fMix; Unlock(); return f; }
    __forceinline float GetGain20() { Lock(); float f = m_fGainDb20; Unlock(); return powf(10.0f, f * 0.05f); }
    float GetGain24(); // 009f68c0
    __forceinline float GetDelay28() { Lock(); float f = m_fDelay28; Unlock(); return f; }
    __forceinline float GetDelay2c() { Lock(); float f = m_fDelay2c; Unlock(); return f; }
    __forceinline float GetDecayTime() { Lock(); float f = m_fDecayTime; Unlock(); return f; }
    __forceinline float GetCutoff() { Lock(); float f = m_fCutoff; Unlock(); return f; }
    __forceinline float GetOutputGain() { Lock(); float f = m_fOutputDb; Unlock(); return powf(10.0f, f * 0.05f); }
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

struct RampMonoTank {
    unsigned long m_uSampleRate;
    unsigned long m_uBlock;
    float* m_pCombMem;
    unsigned long m_uCombBytes;
    float* m_pCombStart[8];  // +0x10
    float* m_pCombEnd[8];  // +0x30
    float* m_pCombCur[8];  // +0x50
    unsigned long m_uCombLen[8];  // +0x70
    float m_fCombIn[8];  // +0x90
    float m_fCombFeedback[8];  // +0xb0
    unsigned long m_uAllPassLen[4];  // +0xd0
    float* m_pAllPassMem;
    unsigned long m_uAllPassBytes;
    float* m_pAllPassStart[4];  // +0xe8
    float* m_pAllPassEnd[4];  // +0xf8
    float* m_pAllPassCur[4];  // +0x108

    __forceinline void CombFirst(float* pIn, unsigned long uFrames, float* pOut, unsigned long c) {
        float fIn = m_fCombIn[c];
        float* pC = m_pCombCur[c];
        unsigned long uRun = m_pCombEnd[c] - pC;
        float fFb = m_fCombFeedback[c];
        float* pEnd = m_pCombEnd[c];
        if (uFrames <= uRun) uRun = uFrames;
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fY = *pC;
                float fX = *pIn;
                float fB = fFb * fY;
                *pC = fX * fIn + fB;
                *pOut = *pC;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fY = *pC;
                float fX = *pIn;
                float fB = fFb * fY;
                *pC = fX * fIn + fB;
                *pOut = *pC;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            uRun = ((unsigned long)(pEnd - pC) < uFrames - uRun ? (unsigned long)(pEnd - pC) : uFrames - uRun);
            for (unsigned long i = 0; i < uRun; ++i) {
                float fY = *pC;
                float fX = *pIn;
                float fB = fFb * fY;
                *pC = fX * fIn + fB;
                *pOut = *pC;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        }
    }
    __forceinline void CombAdd(float* pIn, unsigned long uFrames, float* pOut, unsigned long c) {
        float fIn = m_fCombIn[c];
        float* pC = m_pCombCur[c];
        float fFb = m_fCombFeedback[c];
        float* pEnd = m_pCombEnd[c];
        unsigned long uRun = m_pCombEnd[c] - pC;
        if (uFrames <= uRun) uRun = uFrames;
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fX = *pIn;
                float f = fX * fIn + fFb * *pC;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fX = *pIn;
                float f = fX * fIn + fFb * *pC;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            uRun = ((unsigned long)(pEnd - pC) < uFrames - uRun ? (unsigned long)(pEnd - pC) : uFrames - uRun);
            for (unsigned long i = 0; i < uRun; ++i) {
                float fX = *pIn;
                float f = fX * fIn + fFb * *pC;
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
                float fX = *pBuf;
                float fD0 = pC[0];
                float fD1 = pC[1];
                float fY = (fX - fD1) * 0.7f + fD0;
                pC[0] = fX;
                pC[1] = fY;
                *pBuf++ = fY;
                pC += 2;
            }
            m_pAllPassCur[c] = pC;
        } else {
            for (unsigned long uDone = 0; uDone < uFrames; ) {
                for (unsigned long i = 0; i < uRun; ++i) {
                    float fX = *pBuf;
                    float fD0 = pC[0];
                    float fD1 = pC[1];
                    float fY = (fX - fD1) * 0.7f + fD0;
                    pC[0] = fX;
                    pC[1] = fY;
                    *pBuf++ = fY;
                    pC += 2;
                }
                if (pC >= pEnd) pC = m_pAllPassStart[c];
                uDone += uRun;
                unsigned long uAvail = (unsigned long)(pEnd - pC) >> 1;
                uRun = (uAvail < uFrames - uDone ? uAvail : uFrames - uDone);
            }
            m_pAllPassCur[c] = pC;
        }
    }
    __forceinline void Prefetch(unsigned long uFrames) {
        unsigned long i;
        unsigned long uB = uFrames * 4;
        for (i = 0; i < 8; ++i)
            PrefetchRing((const char*)m_pCombStart[i], (const char*)m_pCombCur[i], (const char*)m_pCombEnd[i], uB);
        unsigned long uB2 = uFrames * 8;
        for (i = 0; i < 4; ++i)
            PrefetchRing((const char*)m_pAllPassStart[i], (const char*)m_pAllPassCur[i], (const char*)m_pAllPassEnd[i], uB2);
    }
    __forceinline void Process(float* pIn, float* pOut, unsigned long uFrames, bool bLast) {
        unsigned long i;
        const char* p;
        if (!bLast) {
            unsigned long uBytes = m_uBlock * sizeof(float);
            for (i = 0; i < 8; ++i) {
                p = (const char*)m_pCombCur[i] + uBytes;
                if (p >= (const char*)m_pCombEnd[i]) p = (const char*)m_pCombStart[i];
                PrefetchRing((const char*)m_pCombStart[i], p, (const char*)m_pCombEnd[i], uBytes);
            }
        }
        CombFirst(pIn, uFrames, pOut, 0);
        for (i = 1; i < 8; ++i) CombAdd(pIn, uFrames, pOut, i);
        if (!bLast) {
            for (i = 0; i < 4; ++i) {
                p = (const char*)m_pAllPassCur[i] + (m_uBlock * 2 * sizeof(float));
                if (p >= (const char*)m_pAllPassEnd[i]) p = (const char*)m_pAllPassStart[i];
                PrefetchRing((const char*)m_pAllPassStart[i], p, (const char*)m_pAllPassEnd[i], (m_uBlock * 2 * sizeof(float)));
            }
        }
        AllPass(pOut, uFrames, 0);
        AllPass(pOut, uFrames, 1);
        AllPass(pOut, uFrames, 2);
        AllPass(pOut, uFrames, 3);
    }
};

extern float g_fAntiDenormal; // 0xf65dec, 1e-18f

static __forceinline void RemoveDenormal(float& f) {
    float fVal = f;
    fVal += g_fAntiDenormal;
    fVal -= g_fAntiDenormal;
    f = fVal;
}

struct RampMonoLowPass {
    unsigned long m_uSampleRate;  // +0x00
    float m_fMem;                // +0x04
    float m_fB0;                 // +0x08
    float m_fA1;                 // +0x0c
    __forceinline void SetCutoff(float fCutoff) {
        float fSR = (float)m_uSampleRate;
        if (fCutoff < fSR * 0.5f) {
            float fRatio = (fCutoff * 2.0f) / fSR;
            float fTmp = 1.0f - fRatio;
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
    __forceinline void Process(float* pBuf, unsigned long uNumFrames) {
        float fMem = m_fMem;
        float fB0 = m_fB0;
        float fA1 = m_fA1;
        float* pEnd = pBuf + uNumFrames;
        while (pBuf < pEnd) {
            float f = *pBuf;
            f *= fB0;
            fMem *= fA1;
            f = f + fMem;
            *pBuf++ = f;
            fMem = f;
        }
        m_fMem = fMem;
    }
};

struct RampMonoDCFilter {
    unsigned long m_uSampleRate;  // +0x00
    float m_fMemX;               // +0x04
    float m_fMemY;               // +0x08
    float m_fCoeff;              // +0x0c
    __forceinline void Process(float* pBuf, unsigned long uNumFrames) {
        float fMemX = m_fMemX;
        float fMemY = m_fMemY;
        float fCoeff = m_fCoeff;
        float* pEnd = pBuf + uNumFrames;
        while (pBuf < pEnd) {
            float fIn = *pBuf;
            float fOut = fIn - fMemX;
            fMemX = fIn;
            fOut += fCoeff * fMemY;
            *pBuf++ = fOut;
            fMemY = fOut;
        }
        m_fMemX = fMemX;
        m_fMemY = fMemY;
    }
};

struct RampMonoDelayLine {
    unsigned long m_uLength;  // +0x00
    float* m_pStart;         // +0x04
    float* m_pCur;           // +0x08
    float* m_pEnd;           // +0x0c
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
                *p = *pIn;
                *pOut = f;
                ++p; ++pIn; ++pOut;
            } while (--n);
            uDone = uFrames;
        }
        while (uDone < uFrames) {
            for (unsigned long i = 0; i < uBlock; i++) {
                float f = *p;
                *p = *pIn;
                *pOut = f;
                ++p; ++pIn; ++pOut;
            }
            if (p == pEnd) p = m_pStart;
            uDone += uRem;
            uRem = (unsigned long)(pEnd - p);
            uBlock = (uRem < uFrames - uDone) ? uRem : uFrames - uDone;
        }
        m_pCur = p;
    }
};

struct ERGains { float g[5]; };
extern ERGains g_ERGainsRamp; // 0x0110c8a8

struct RampMonoDiffuser {
    float* m_pTap[5];          // +0x00
    unsigned long m_uTotal;     // +0x14
    float* m_pBuf;             // +0x18
    float* m_pEnd;             // +0x1c
    unsigned long m_uDiff[5];   // +0x20
    unsigned long m_uRemain;    // +0x34
    unsigned long m_uIndex;     // +0x38

    __forceinline void Process(float* pIn, float* pOut, unsigned long uFrames) {
        float c[5];
        float* p[5];
        unsigned long i;
        for (i = 0; i < 5; i++) {
            p[i] = m_pTap[i];
            c[i] = g_ERGainsRamp.g[i];
        }
        unsigned long uRem;
        if (m_uRemain > uFrames) {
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
            m_uRemain -= uFrames;
        } else {
            unsigned long uDone = 0;
            uRem = m_uRemain;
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
                m_uRemain -= uRem;
                if (m_uRemain == 0) {
                    i = m_uIndex;
                    p[i] = m_pBuf;
                    m_uRemain = m_uDiff[i];
                    i++;
                    m_uIndex = i;
                    if (i == 5) m_uIndex = 0;
                }
                uRem = m_uRemain < uFrames - uDone ? m_uRemain : uFrames - uDone;
            }
        }
        for (i = 0; i < 5; i++) m_pTap[i] = p[i];
    }
};

struct RampMonoRamp {
    float m_fRate;             // +0x00
    float m_fInc;              // +0x04
    float m_fTarget;           // +0x08
    float m_fCurrent;          // +0x0c
    unsigned long m_uStep;      // +0x10
    unsigned long m_uNumSteps;  // +0x14
    __forceinline void SetTarget(float fTarget) {
        m_fTarget = fTarget;
        m_uStep = 0;
        float fDiff = fTarget - m_fCurrent;
        float fAbs = fabsf(fDiff);
        m_uNumSteps = (unsigned long)(fAbs / m_fRate);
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

struct RampMonoBuffer {
    float** ppData;
    unsigned long uMaxFrames;
    unsigned long uValidFrames;
};

struct RampMonoFX {
    void* m_vtbl;
    IRampMonoParams* m_pParams;      // +0x04
    RampMonoTank* m_pMono;             // +0x08
    void* m_pStereo;                   // +0x0c
    RampMonoLowPass* m_pFilters;     // +0x10
    RampMonoDCFilter m_DC;           // +0x14
    RampMonoDelayLine* m_pDelaysB;   // +0x24
    RampMonoDelayLine* m_pDelaysA;   // +0x28
    RampMonoDiffuser* m_pDiffusers;  // +0x2c
    float* m_apBlocks[16];             // +0x30
    float m_fPrevDecay;                // +0x70
    float m_fPrevCutoff;               // +0x74
    void* m_fpProcess;                 // +0x78
    RampMonoRamp m_OutputRamp;       // +0x7c
    RampMonoRamp m_MixRamp;          // +0x94
    RampMonoRamp m_Gain24Ramp;       // +0xac
    RampMonoRamp m_Gain20Ramp;       // +0xc4
    RampMonoRamp m_WidthRamp;        // +0xdc
    RampMonoRamp m_CutoffRamp;       // +0xf4
    unsigned long m_uSampleRate;        // +0x10c
    unsigned long m_uNumChannels;       // +0x110
    unsigned long m_uNumFilters;        // +0x114
    unsigned long m_uTailRemaining;     // +0x118
    float m_fPrevTailDecay;            // +0x11c
    bool m_bPrevEOF;                   // +0x120

    int ExecuteRamped(RampMonoBuffer* pBuffer, bool bEOF);
};

// DOES: [Audio] One buffer of the reverb effect, mono in and out, with a ramped dry/wet mix: prefetches the
//       delay lines, sets the parameter ramps, keeps running into the tail once the input ends, then
//       in blocks of up to 32 frames: pre-delay, five-tap diffuser, second delay, comb/allpass tank,
//       two low-pass filters, SSE mix of dry, early and late sound. Returns 0x2d while there is
//       data, 0x11 when the tail has ended.
// NAME: RampMonoFX::ExecuteRamped
// FUNCTION: 009f8040
int RampMonoFX::ExecuteRamped(RampMonoBuffer* pBuffer, bool bEOF) {
    m_pMono->Prefetch(m_pMono->m_uSampleRate);
    float fOutputGainTarget = m_pParams->GetOutputGain();
    m_OutputRamp.SetTarget(fOutputGainTarget);
    m_MixRamp.SetTarget(m_pParams->GetMix());
    float fGain24Target = m_pParams->GetGain24();
    m_Gain24Ramp.SetTarget(fGain24Target);
    m_Gain20Ramp.SetTarget(m_pParams->GetGain20());
    float fCutoffTarget = m_pParams->GetCutoff();
    m_CutoffRamp.SetTarget(fCutoffTarget);
    float* pBuf = pBuffer->ppData[0];
    unsigned long uFrames = pBuffer->uValidFrames;
    int eResult = 0x2d;
    if (bEOF) {
        float fDecay = m_pParams->GetDecayTime();
        if (fDecay != m_fPrevTailDecay || !m_bPrevEOF) {
            float fDelayB = m_pParams->GetDelay2c();
            float fDelayA = m_pParams->GetDelay28();
            m_uTailRemaining = (unsigned long)((fDelayA + fDelayB + fDecay) * m_uSampleRate);
            m_fPrevTailDecay = fDecay;
        }
        unsigned long uRoom = pBuffer->uMaxFrames - uFrames;
        unsigned long uTail = (m_uTailRemaining < uRoom ? m_uTailRemaining : uRoom);
        memset(&pBuf[uFrames], 0, uTail * sizeof(float));
        uFrames += uTail;
        m_uTailRemaining -= uTail;
        if (m_uTailRemaining == 0) eResult = 0x11;
    }
    m_DC.Process(pBuf, uFrames);
    unsigned long uLeft = uFrames;
    while (uLeft != 0) {
        unsigned long n = (uLeft < 32 ? uLeft : 32);
        uLeft -= n;
        m_pDelaysA[0].Process(pBuf, m_apBlocks[0], n);
        m_pDiffusers[0].Process(m_apBlocks[0], m_apBlocks[0], n);
        m_pDelaysB[0].Process(m_apBlocks[0], m_apBlocks[1], n);
        m_pMono->Process(m_apBlocks[1], m_apBlocks[2], n, uLeft == 0);
        float fCutoff = m_CutoffRamp.Tick();
        if (fCutoff != m_fPrevCutoff) {
            for (unsigned long i = 0; i < m_uNumFilters; ++i) m_pFilters[i].SetCutoff(fCutoff);
            m_fPrevCutoff = fCutoff;
        }
        m_pFilters[0].Process(m_apBlocks[2], n);
        m_pFilters[1].Process(m_apBlocks[2], n);
        float fOutput = m_OutputRamp.Tick();
        float fMix = m_MixRamp.Tick();
        float fEarly = m_Gain20Ramp.Tick();
        float fLate = m_Gain24Ramp.Tick();
        float fDry = (100.0f - fMix) * 0.01f;
        float fWet = 1.0f - fDry;
        unsigned long uVec = n >> 2;
        unsigned long uRest = n - uVec * 4;
        float* pEarly = m_apBlocks[0];
        float* pLate = m_apBlocks[2];
        __m128 vDry = _mm_load1_ps(&fDry);
        __m128 vWet = _mm_load1_ps(&fWet);
        __m128 vOutput = _mm_load1_ps(&fOutput);
        __m128 vEarly = _mm_load1_ps(&fEarly);
        __m128 vLate = _mm_load1_ps(&fLate);
        float* pOut = pBuf;
        for (; uVec != 0; --uVec) {
            _mm_store_ps(pOut, _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_load_ps(pLate), vLate), _mm_mul_ps(_mm_load_ps(pEarly), vEarly)), vWet), _mm_mul_ps(_mm_load_ps(pOut), vDry)), vOutput));
            pOut += 4; pEarly += 4; pLate += 4;
        }
        pBuf = pOut;
        for (; uRest != 0; --uRest) {
            *pBuf = ((*pLate * fLate + *pEarly * fEarly) * fWet + *pBuf * fDry) * fOutput;
            ++pBuf; ++pEarly; ++pLate;
        }
    }
    pBuffer->uValidFrames = uFrames;
    m_bPrevEOF = bEOF;
    return eResult;
}
