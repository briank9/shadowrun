// STATUS: 32.5% partial (cl 13.10 /arch:SSE; stereo twin of 009f8040; structure right; delay line, diffuser and comb loops pick other registers and slots)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>
#include <string.h>
#include <xmmintrin.h>

struct IRampStereoParams {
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
    __forceinline float GetWidth() { Lock(); float f = m_fStereoWidth; Unlock(); return f; }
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

struct RampStereoTank {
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
                float fA = *pIn * fIn;
                float f = *pC * fFb;
                f += fA;
                *pC = f;
                *pOut = f;
                ++pOut; ++pIn; ++pC;
            }
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fA = *pIn * fIn;
                float f = *pC * fFb;
                f += fA;
                *pC = f;
                *pOut = f;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uRest = pEnd - pC;
            if (uRest >= uFrames - uRun) uRest = uFrames - uRun;
            for (unsigned long i = 0; i < uRest; ++i) {
                float fA = *pIn * fIn;
                float f = *pC * fFb;
                f += fA;
                *pC = f;
                *pOut = f;
                ++pOut; ++pIn; ++pC;
            }
        }
        m_pCombCur[c] = pC;
    }
    __forceinline void CombAdd(float* pIn, float* pOut, unsigned long uFrames, unsigned long c) {
        float fIn = m_fCombIn[c];
        float fFb = m_fCombFeedback[c];
        float* pC = m_pCombCur[c];
        unsigned long uRun = m_pCombEnd[c] - pC;
        float* pEnd = m_pCombEnd[c];
        if (uFrames <= uRun) uRun = uFrames;
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn * fIn + *pC * fFb;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn * fIn + *pC * fFb;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uRest = pEnd - pC;
            if (uRest >= uFrames - uRun) uRest = uFrames - uRun;
            for (unsigned long i = 0; i < uRest; ++i) {
                float f = *pIn * fIn + *pC * fFb;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
        }
        m_pCombCur[c] = pC;
    }
    __forceinline void AllPass(float* pBuf, unsigned long uFrames, unsigned long c) {
        float* pC = m_pAllPassCur[c];
        float* pEnd = m_pAllPassEnd[c];
        unsigned long uRun = (unsigned long)(pEnd - pC) >> 1;
        if (uFrames <= uRun) uRun = uFrames;
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fX = *pBuf;
                float& rIn = pC[0];
                float fY = (fX - pC[1]) * 0.7f + rIn;
                rIn = fX;
                pC[1] = fY;
                *pBuf = fY;
                ++pBuf;
                pC += 2;
            }
            m_pAllPassCur[c] = pC;
        } else {
            for (unsigned long uDone = 0; uDone < uFrames; ) {
                for (unsigned long i = 0; i < uRun; ++i) {
                    float fX = *pBuf;
                    float& rIn = pC[0];
                    float fY = (fX - pC[1]) * 0.7f + rIn;
                    rIn = fX;
                    pC[1] = fY;
                    *pBuf = fY;
                    ++pBuf;
                    pC += 2;
                }
                if (pC >= pEnd) pC = m_pAllPassStart[c];
                uDone += uRun;
                uRun = ((unsigned long)(pEnd - pC) >> 1 < uFrames - uDone ? (unsigned long)(pEnd - pC) >> 1 : uFrames - uDone);
            }
            m_pAllPassCur[c] = pC;
        }
    }
    __forceinline void Prefetch(unsigned long uFrames) {
        unsigned long i;
        unsigned long uB = uFrames * 4;
        for (i = 0; i < 16; ++i)
            PrefetchRing((const char*)m_pCombStart[i], (const char*)m_pCombCur[i], (const char*)m_pCombEnd[i], uB);
        unsigned long uB2 = m_uSampleRate * 8;
        for (i = 0; i < 8; ++i)
            PrefetchRing((const char*)m_pAllPassStart[i], (const char*)m_pAllPassCur[i], (const char*)m_pAllPassEnd[i], uB2);
    }
    __forceinline void Process(float* pIn, float* pOutL, float* pOutR, unsigned long uFrames, bool bLast) {
        unsigned long i;
        unsigned long uBytes;
        if (!bLast) {
            uBytes = m_uBlock * sizeof(float);
            for (i = 0; i < 16; ++i) {
                const char* p = (const char*)m_pCombCur[i] + uBytes;
                if (p >= (const char*)m_pCombEnd[i]) p = (const char*)m_pCombStart[i];
                PrefetchRing((const char*)m_pCombStart[i], p, (const char*)m_pCombEnd[i], uBytes);
            }
        }
        CombFirst(pIn, pOutL, uFrames, 0);
        CombFirst(pIn, pOutR, uFrames, 8);
        for (i = 1; i < 8; ++i) {
            CombAdd(pIn, pOutL, uFrames, i);
            CombAdd(pIn, pOutR, uFrames, i + 8);
        }
        if (!bLast) {
            uBytes = m_uBlock * 2 * sizeof(float);
            for (i = 0; i < 8; ++i) {
                const char* p = (const char*)m_pAllPassCur[i] + uBytes;
                if (p >= (const char*)m_pAllPassEnd[i]) p = (const char*)m_pAllPassStart[i];
                PrefetchRing((const char*)m_pAllPassStart[i], p, (const char*)m_pAllPassEnd[i], uBytes);
            }
        }
        for (i = 0; i < 4; ++i) {
            AllPass(pOutL, uFrames, i);
            AllPass(pOutR, uFrames, i + 4);
        }
    }
};

extern float g_fAntiDenormal; // 0xf65dec, 1e-18f

static __forceinline void RemoveDenormal(float& f) {
    float fVal = f;
    fVal += g_fAntiDenormal;
    fVal -= g_fAntiDenormal;
    f = fVal;
}

struct RampStereoLowPass {
    unsigned int m_uSampleRate;  // +0x00
    float m_fMem;                // +0x04
    float m_fB0;                 // +0x08
    float m_fA1;                 // +0x0c
    __forceinline void SetCutoff(float fCutoff) {
        float fSR = (float)m_uSampleRate;
        if (fCutoff < fSR * 0.5f) {
            float fTmp = 1.0f - (fCutoff * 2.0f) / fSR;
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
    __forceinline void Process(float* pBuf, unsigned int uNumFrames) {
        float fMem = m_fMem;
        float fB0 = m_fB0;
        float fA1 = m_fA1;
        float* pEnd = pBuf + uNumFrames;
        while (pBuf < pEnd) {
            float f = *pBuf * fB0 + fMem * fA1;
            *pBuf++ = f;
            fMem = f;
        }
        m_fMem = fMem;
    }
};

struct RampStereoDCFilter {
    unsigned int m_uSampleRate;  // +0x00
    float m_fMemX;               // +0x04
    float m_fMemY;               // +0x08
    float m_fCoeff;              // +0x0c
    __forceinline void Process(float* pBuf, unsigned int uNumFrames) {
        float fMemX = m_fMemX;
        float fMemY = m_fMemY;
        float fCoeff = m_fCoeff;
        float* pEnd = pBuf + uNumFrames;
        while (pBuf < pEnd) {
            float f = *pBuf;
            float fDiff = f - fMemX;
            fMemX = f;
            f = fCoeff * fMemY;
            f += fDiff;
            *pBuf++ = f;
            fMemY = f;
        }
        m_fMemX = fMemX;
        m_fMemY = fMemY;
    }
};

struct RampStereoDelayLine {
    unsigned int m_uLength;  // +0x00
    float* m_pStart;         // +0x04
    float* m_pCur;           // +0x08
    float* m_pEnd;           // +0x0c
    __forceinline void Process(float* pIn, float* pOut, unsigned int uNumFrames) {
        float* pCur = m_pCur;
        float* pEnd = m_pEnd;
        unsigned int uAvail = pEnd - pCur;
        unsigned int uRun = uAvail;
        if (uAvail < uNumFrames) {
            unsigned int uDone = 0;
            if (uNumFrames > 0) {
                do {
                    for (unsigned int i = 0; i < uRun; ++i) {
                        float f = *pCur;
                        *pCur = *pIn;
                        *pOut = f;
                        ++pCur; ++pIn; ++pOut;
                    }
                    if (pCur == pEnd) pCur = m_pStart;
                    uDone += uAvail;
                    uAvail = pEnd - pCur;
                    uRun = uAvail;
                    if (uRun >= uNumFrames - uDone) uRun = uNumFrames - uDone;
                } while (uDone < uNumFrames);
            }
        } else {
            uRun = uNumFrames;
            do {
                float f = *pCur;
                *pCur = *pIn;
                *pOut = f;
                ++pCur; ++pIn; ++pOut;
            } while (--uRun != 0);
        }
        m_pCur = pCur;
    }
};

struct ERGains { float g[5]; };
extern ERGains g_ERGainsRamp; // 0x0110c8a8

struct RampStereoDiffuser {
    float* m_pTap[5];          // +0x00
    unsigned int m_uTotal;     // +0x14
    float* m_pBuf;             // +0x18
    float* m_pEnd;             // +0x1c
    unsigned int m_uDiff[5];   // +0x20
    unsigned int m_uRemain;    // +0x34
    unsigned int m_uIndex;     // +0x38

    __forceinline void Process(float* pBuf, unsigned int uNumFrames) {
        float* pIn = pBuf;
        float* pOut = pBuf;
        ERGains g = g_ERGainsRamp;
        unsigned int uRun = m_uRemain;
        float* p[5];
        for (unsigned int k = 0; k < 5; ++k) p[k] = m_pTap[k];
        if (uRun > uNumFrames) {
            unsigned int i = uNumFrames;
            do {
                float fIn = *pIn++;
                float fOut = *p[1] * g.g[0] + *p[2] * g.g[1] + *p[3] * g.g[2] + *p[4] * g.g[3] + *p[0] * g.g[4];
                *p[0] = fIn;
                *pOut++ = fOut;
                ++p[0]; ++p[1]; ++p[2]; ++p[3]; ++p[4];
            } while (--i != 0);
            m_uRemain -= uNumFrames;
        } else {
            unsigned int uDone = 0;
            while (uDone < uNumFrames) {
                unsigned int i = uRun;
                do {
                    float fIn = *pIn++;
                    float fOut = *p[1] * g.g[0] + *p[2] * g.g[1] + *p[3] * g.g[2] + *p[4] * g.g[3] + *p[0] * g.g[4];
                    *p[0] = fIn;
                    *pOut++ = fOut;
                    ++p[0]; ++p[1]; ++p[2]; ++p[3]; ++p[4];
                } while (--i != 0);
                uDone += uRun;
                m_uRemain -= uRun;
                if (m_uRemain == 0) {
                    p[m_uIndex] = m_pBuf;
                    m_uRemain = m_uDiff[m_uIndex];
                    ++m_uIndex;
                    if (m_uIndex == 5) m_uIndex = 0;
                }
                uRun = m_uRemain;
                if (uRun >= uNumFrames - uDone) uRun = uNumFrames - uDone;
            }
        }
        for (unsigned int k = 0; k < 5; ++k) m_pTap[k] = p[k];
    }
};

struct RampStereoRamp {
    float m_fRate;             // +0x00
    float m_fInc;              // +0x04
    float m_fTarget;           // +0x08
    float m_fCurrent;          // +0x0c
    unsigned int m_uStep;      // +0x10
    unsigned int m_uNumSteps;  // +0x14
    __forceinline void SetTarget(float fTarget) {
        m_fTarget = fTarget;
        float fDiff = fTarget - m_fCurrent;
        m_uStep = 0;
        m_uNumSteps = (unsigned int)(fabsf(fDiff) / m_fRate);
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

struct RampStereoBuffer {
    float** ppData;
    unsigned int uMaxFrames;
    unsigned int uValidFrames;
};

struct RampStereoFX {
    void* m_vtbl;
    IRampStereoParams* m_pParams;      // +0x04
    void* m_pMono;             // +0x08
    RampStereoTank* m_pStereo;                   // +0x0c
    RampStereoLowPass* m_pFilters;     // +0x10
    RampStereoDCFilter m_DC;           // +0x14
    RampStereoDelayLine* m_pDelaysB;   // +0x24
    RampStereoDelayLine* m_pDelaysA;   // +0x28
    RampStereoDiffuser* m_pDiffusers;  // +0x2c
    float* m_apBlocks[16];             // +0x30
    float m_fPrevDecay;                // +0x70
    float m_fPrevCutoff;               // +0x74
    void* m_fpProcess;                 // +0x78
    RampStereoRamp m_OutputRamp;       // +0x7c
    RampStereoRamp m_MixRamp;          // +0x94
    RampStereoRamp m_Gain24Ramp;       // +0xac
    RampStereoRamp m_Gain20Ramp;       // +0xc4
    RampStereoRamp m_WidthRamp;        // +0xdc
    RampStereoRamp m_CutoffRamp;       // +0xf4
    unsigned int m_uSampleRate;        // +0x10c
    unsigned int m_uNumChannels;       // +0x110
    unsigned int m_uNumFilters;        // +0x114
    unsigned int m_uTailRemaining;     // +0x118
    float m_fPrevTailDecay;            // +0x11c
    bool m_bPrevEOF;                   // +0x120

    int ExecuteRamped(RampStereoBuffer* pBuffer, bool bEOF);
};

// DOES: [Audio] One buffer of the reverb effect, stereo in and out, with a ramped dry/wet mix: prefetches
//       the delay lines, sets the parameter ramps, keeps running into the tail once the input ends,
//       then in blocks of up to 32 frames: pre-delay, five-tap diffuser and second delay per side,
//       sum to mono, DC filter, stereo comb/allpass tank, two low-pass filters per side, SSE mix of
//       dry, early and late sound with stereo width. Returns 0x2d while there is data, 0x11 when the
//       tail has ended.
// NAME: RampStereoFX::ExecuteRamped
// FUNCTION: 009fa290
int RampStereoFX::ExecuteRamped(RampStereoBuffer* pBuffer, bool bEOF) {
    m_pStereo->Prefetch(m_pStereo->m_uSampleRate);

    float fOutputTarget = m_pParams->GetOutputGain();
    m_OutputRamp.SetTarget(fOutputTarget);
    m_MixRamp.SetTarget(m_pParams->GetMix());
    float fGain24Target = m_pParams->GetGain24();
    m_Gain24Ramp.SetTarget(fGain24Target);
    m_Gain20Ramp.SetTarget(m_pParams->GetGain20());
    float fWidthTarget = m_pParams->GetWidth();
    m_WidthRamp.SetTarget(fWidthTarget);
    float fCutoffTarget = m_pParams->GetCutoff();
    m_CutoffRamp.SetTarget(fCutoffTarget);

    float* pBufL = pBuffer->ppData[0];
    float* pBufR = pBuffer->ppData[1];
    unsigned int uFrames = pBuffer->uValidFrames;
    int eResult = 0x2d;
    if (bEOF) {
        float fDecay = m_pParams->GetDecayTime();
        if (fDecay != m_fPrevTailDecay || !m_bPrevEOF) {
            float fDelayB = m_pParams->GetDelay2c();
            float fDelayA = m_pParams->GetDelay28();
            m_uTailRemaining = (unsigned int)((fDelayA + fDelayB + fDecay) * m_uSampleRate);
            m_fPrevTailDecay = fDecay;
        }
        unsigned int uRoom = pBuffer->uMaxFrames - uFrames;
        unsigned int uTail = m_uTailRemaining < uRoom ? m_uTailRemaining : uRoom;
        unsigned int uTailBytes = uTail * sizeof(float);
        memset(pBufL + uFrames, 0, uTailBytes);
        memset(pBufR + uFrames, 0, uTailBytes);
        uFrames += uTail;
        m_uTailRemaining -= uTail;
        if (m_uTailRemaining == 0) eResult = 0x11;
    }

    unsigned int uLeft = uFrames;
    if (uLeft != 0) {
        float fMonoGain = 0.35355338f;
        __m128 vMonoGain = _mm_load1_ps(&fMonoGain);
        do {
            unsigned int uBlock = uLeft;
            if (uBlock >= 32) uBlock = 32;
            uLeft -= uBlock;
            m_pDelaysA[0].Process(pBufL, m_apBlocks[0], uBlock);
            m_pDiffusers[0].Process(m_apBlocks[0], uBlock);
            m_pDelaysB[0].Process(m_apBlocks[0], m_apBlocks[1], uBlock);
            m_pDelaysA[1].Process(pBufR, m_apBlocks[2], uBlock);
            m_pDiffusers[1].Process(m_apBlocks[2], uBlock);
            m_pDelaysB[1].Process(m_apBlocks[2], m_apBlocks[3], uBlock);
            {
                float* pOut = m_apBlocks[1];
                float* pL = m_apBlocks[1];
                float* pR = m_apBlocks[3];
                for (unsigned int i = uBlock >> 2; i != 0; --i) {
                    *(__m128*)pOut = _mm_mul_ps(_mm_add_ps(*(__m128*)pR, *(__m128*)pL), vMonoGain);
                    pL += 4; pR += 4; pOut += 4;
                }
                for (unsigned int k = uBlock & 3; k != 0; --k) {
                    *pOut = (*pL + *pR) * 0.35355338f;
                    ++pOut; ++pR; ++pL;
                }
            }
            m_DC.Process(m_apBlocks[1], uBlock);
            m_pStereo->Process(m_apBlocks[1], m_apBlocks[3], m_apBlocks[4], uBlock, uLeft == 0);

            float fCutoff = m_CutoffRamp.Tick();
            if (fCutoff != m_fPrevCutoff) {
                for (unsigned int i = 0; i < m_uNumFilters; ++i) m_pFilters[i].SetCutoff(fCutoff);
                m_fPrevCutoff = fCutoff;
            }
            m_pFilters[0].Process(m_apBlocks[3], uBlock);
            m_pFilters[1].Process(m_apBlocks[3], uBlock);
            m_pFilters[2].Process(m_apBlocks[4], uBlock);
            m_pFilters[3].Process(m_apBlocks[4], uBlock);

            float fOutput = m_OutputRamp.Tick();
            float fMix = m_MixRamp.Tick();
            float fEarly = m_Gain20Ramp.Tick();
            float fLate = m_Gain24Ramp.Tick();
            float fWidth = m_WidthRamp.Tick();
            float fDry = (100.0f - fMix) * 0.01f;
            float fWet = 1.0f - fDry;
            float fCross = (1.0f - fWidth) * 0.5f;
            float fSame = fWidth * 0.5f + 0.5f;
            unsigned int uVec = uBlock >> 2;
            unsigned int uRest = uBlock - uVec * 4;
            float* pLateL = m_apBlocks[3];
            float* pLateR = m_apBlocks[4];
            float* pEarlyL = m_apBlocks[0];
            float* pEarlyR = m_apBlocks[2];
            __m128 vDry = _mm_load1_ps(&fDry);
            __m128 vWet = _mm_load1_ps(&fWet);
            __m128 vOutput = _mm_load1_ps(&fOutput);
            __m128 vCross = _mm_load1_ps(&fCross);
            __m128 vSame = _mm_load1_ps(&fSame);
            __m128 vEarly = _mm_load1_ps(&fEarly);
            __m128 vLate = _mm_load1_ps(&fLate);
            for (; uVec != 0; --uVec) {
                __m128 vL = _mm_mul_ps(vLate, *(__m128*)pLateL);
                __m128 vR = _mm_mul_ps(vLate, *(__m128*)pLateR);
                *(__m128*)pBufL = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(vCross, vL), _mm_mul_ps(vSame, vR)), _mm_mul_ps(*(__m128*)pEarlyL, vEarly)), vWet), _mm_mul_ps(*(__m128*)pBufL, vDry)), vOutput);
                *(__m128*)pBufR = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(vCross, vR), _mm_mul_ps(vSame, vL)), _mm_mul_ps(*(__m128*)pEarlyR, vEarly)), vWet), _mm_mul_ps(*(__m128*)pBufR, vDry)), vOutput);
                pLateL += 4; pLateR += 4; pBufL += 4; pEarlyL += 4; pBufR += 4; pEarlyR += 4;
            }
            for (; uRest != 0; --uRest) {
                float fL = *pLateL * fLate;
                float fR = *pLateR * fLate;
                float fSumL = *pEarlyL * fEarly + (fL * fCross + fR * fSame);
                *pBufL = (fSumL * fWet + *pBufL * fDry) * fOutput;
                *pBufR = ((fL * fSame + fR * fCross + *pEarlyR * fEarly) * fWet + *pBufR * fDry) * fOutput;
                ++pLateL; ++pLateR; ++pBufL; ++pEarlyL; ++pBufR; ++pEarlyR;
            }
        } while (uLeft != 0);
    }
    pBuffer->uValidFrames = uFrames;
    m_bPrevEOF = bEOF;
    return eResult;
}
