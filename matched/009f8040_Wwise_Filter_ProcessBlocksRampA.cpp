// STATUS: 61.9% partial (cl 13.10 /arch:SSE; prefetch and ramps nearly exact; delay line and diffuser loops and some unrolled comb/allpass copies pick other registers)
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

    __forceinline void CombFirst(float* pIn, float* pOut, unsigned long uFrames, unsigned long c) {
        float fIn = m_fCombIn[c];
        float fFb = m_fCombFeedback[c];
        float* pC = m_pCombCur[c];
        unsigned long uRun = m_pCombEnd[c] - pC;
        float* pEnd = m_pCombEnd[c];
        if (uFrames <= uRun) uRun = uFrames;
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn;
                f *= fIn;
                f += *pC * fFb;
                *pC = f;
                *pOut = f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn;
                f *= fIn;
                f += *pC * fFb;
                *pC = f;
                *pOut = f;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uLeft = uFrames - uRun;
            uRun = pEnd - pC;
            if (uRun >= uLeft) uRun = uLeft;
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn;
                f *= fIn;
                f += *pC * fFb;
                *pC = f;
                *pOut = f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        }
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
                float f = *pIn * fIn + fFb * *pC;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn * fIn + fFb * *pC;
                *pC = f;
                *pOut += f;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uLeft = uFrames - uRun;
            uRun = pEnd - pC;
            if (uRun >= uLeft) uRun = uLeft;
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn * fIn + fFb * *pC;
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
                float fY = (fX - pC[1]) * 0.7f + pC[0];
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
                    float fY = (fX - pC[1]) * 0.7f + pC[0];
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
    __forceinline void Prefetch(unsigned long uFrames) {
        unsigned long i;
        unsigned long uB = uFrames * 4;
        for (i = 0; i < 8; ++i)
            PrefetchRing((const char*)m_pCombStart[i], (const char*)m_pCombCur[i], (const char*)m_pCombEnd[i], uB);
        unsigned long uB2 = m_uSampleRate * 8;
        for (i = 0; i < 4; ++i)
            PrefetchRing((const char*)m_pAllPassStart[i], (const char*)m_pAllPassCur[i], (const char*)m_pAllPassEnd[i], uB2);
    }
    __forceinline void Process(float* pIn, float* pOut, unsigned long uFrames, bool bLast) {
        unsigned long i;
        unsigned long uBytes;
        if (!bLast) {
            uBytes = m_uBlock * sizeof(float);
            for (i = 0; i < 8; ++i) {
                const char* p = (const char*)m_pCombCur[i] + uBytes;
                if (p >= (const char*)m_pCombEnd[i]) p = (const char*)m_pCombStart[i];
                PrefetchRing((const char*)m_pCombStart[i], p, (const char*)m_pCombEnd[i], uBytes);
            }
        }
        CombFirst(pIn, pOut, uFrames, 0);
        for (i = 1; i < 8; ++i) CombAdd(pIn, pOut, uFrames, i);
        if (!bLast) {
            uBytes = m_uBlock * 2 * sizeof(float);
            for (i = 0; i < 4; ++i) {
                const char* p = (const char*)m_pAllPassCur[i] + uBytes;
                if (p >= (const char*)m_pAllPassEnd[i]) p = (const char*)m_pAllPassStart[i];
                PrefetchRing((const char*)m_pAllPassStart[i], p, (const char*)m_pAllPassEnd[i], uBytes);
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
            float f = *pBuf * fB0;
            f += fMem * fA1;
            *pBuf++ = f;
            fMem = f;
        }
        m_fMem = fMem;
    }
};

struct RampMonoDCFilter {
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

struct RampMonoDelayLine {
    unsigned int m_uLength;  // +0x00
    float* m_pStart;         // +0x04
    float* m_pCur;           // +0x08
    float* m_pEnd;           // +0x0c
    __forceinline void Process(float* pIn, float* pOut, unsigned int uNumFrames) {
        float* pCur = m_pCur;
        float* pEnd = m_pEnd;
        unsigned int uAvail = pEnd - pCur;
        unsigned int uRun;
        if (uAvail >= uNumFrames) {
            do {
                float f = *pCur;
                *pCur = *pIn;
                *pOut = f;
                ++pCur; ++pIn; ++pOut;
            } while (--uNumFrames != 0);
        } else {
            uRun = uAvail;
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
        }
        m_pCur = pCur;
    }
};

struct ERGains { float g[5]; };
extern ERGains g_ERGainsRamp; // 0x0110c8a8

struct RampMonoDiffuser {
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

struct RampMonoRamp {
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

struct RampMonoBuffer {
    float** ppData;
    unsigned int uMaxFrames;
    unsigned int uValidFrames;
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
    unsigned int m_uSampleRate;        // +0x10c
    unsigned int m_uNumChannels;       // +0x110
    unsigned int m_uNumFilters;        // +0x114
    unsigned int m_uTailRemaining;     // +0x118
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

    float fOutputTarget = m_pParams->GetOutputGain();
    m_OutputRamp.SetTarget(fOutputTarget);
    m_MixRamp.SetTarget(m_pParams->GetMix());
    float fGain24Target = m_pParams->GetGain24();
    m_Gain24Ramp.SetTarget(fGain24Target);
    m_Gain20Ramp.SetTarget(m_pParams->GetGain20());
    float fCutoffTarget = m_pParams->GetCutoff();
    m_CutoffRamp.SetTarget(fCutoffTarget);

    float* pBuf = pBuffer->ppData[0];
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
        unsigned int uTail = m_uTailRemaining;
        unsigned int uRoom = pBuffer->uMaxFrames - uFrames;
        if (uTail >= uRoom) uTail = uRoom;
        memset(pBuf + uFrames, 0, uTail * sizeof(float));
        uFrames += uTail;
        m_uTailRemaining -= uTail;
        if (m_uTailRemaining == 0) eResult = 0x11;
    }

    m_DC.Process(pBuf, uFrames);

    unsigned int uLeft = uFrames;
    while (uLeft != 0) {
        unsigned int uBlock = uLeft < 32 ? uLeft : 32;
        uLeft -= uBlock;

        m_pDelaysA->Process(pBuf, m_apBlocks[0], uBlock);
        m_pDiffusers->Process(m_apBlocks[0], uBlock);
        m_pDelaysB->Process(m_apBlocks[0], m_apBlocks[1], uBlock);
        m_pMono->Process(m_apBlocks[1], m_apBlocks[2], uBlock, uLeft == 0);

        float fCutoff = m_CutoffRamp.Tick();
        if (fCutoff != m_fPrevCutoff) {
            for (unsigned int i = 0; i < m_uNumFilters; ++i) m_pFilters[i].SetCutoff(fCutoff);
            m_fPrevCutoff = fCutoff;
        }
        m_pFilters[0].Process(m_apBlocks[2], uBlock);
        m_pFilters[1].Process(m_apBlocks[2], uBlock);

        float fOutput = m_OutputRamp.Tick();
        float fMix = m_MixRamp.Tick();
        float fEarly = m_Gain20Ramp.Tick();
        float fLate = m_Gain24Ramp.Tick();
        float fDry = (100.0f - fMix) * 0.01f;
        float fWet = 1.0f - fDry;
        unsigned int uVec = uBlock >> 2;
        unsigned int uRest = uBlock - uVec * 4;
        float* pEarly = m_apBlocks[0];
        float* pLate = m_apBlocks[2];
        __m128 vDry = _mm_load1_ps(&fDry);
        __m128 vWet = _mm_load1_ps(&fWet);
        __m128 vOutput = _mm_load1_ps(&fOutput);
        __m128 vEarly = _mm_load1_ps(&fEarly);
        __m128 vLate = _mm_load1_ps(&fLate);
        for (; uVec != 0; --uVec) {
            *(__m128*)pBuf = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(*(__m128*)pLate, vLate), _mm_mul_ps(*(__m128*)pEarly, vEarly)), vWet), _mm_mul_ps(*(__m128*)pBuf, vDry)), vOutput);
            pBuf += 4; pEarly += 4; pLate += 4;
        }
        for (; uRest != 0; --uRest) {
            *pBuf = ((*pLate * fLate + *pEarly * fEarly) * fWet + *pBuf * fDry) * fOutput;
            ++pBuf; ++pEarly; ++pLate;
        }
    }
    pBuffer->uValidFrames = uFrames;
    m_bPrevEOF = bEOF;
    return eResult;
}
