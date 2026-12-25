// STATUS: 99.5% mono room reverb Execute; size exact, about 34 instructions differ: operand order in the low-pass tail loop and the registers of the wet and output gain in the final mix
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// NAME: Wwise::RoomVerb_ExecuteMono
// DOES: [Audio] Mono render step of a sound-engine room reverb effect (freeverb style), called per audio buffer by the effect's dispatcher.
#include <xmmintrin.h>
#include <string.h>
#include <math.h>

extern float g_fAntiDenormal;   // 0xf65dec

struct MonoVerbBuffer {
    float** ppData;
    unsigned long uMaxFrames;
    unsigned long uValidFrames;
};

struct IMonoVerbParams {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad04[0x18];
    float m_fWetDryMix;     // +0x1c
    float m_fDecayTime;     // +0x20
    float m_fCutoff;        // +0x24
    float m_fOutputLevel;   // +0x28

    float GetOutputGain();  // 0xa06520
    __forceinline float GetWetDryMix() { Lock(); float f = m_fWetDryMix; Unlock(); return f; }
    __forceinline float GetDecayTime() { Lock(); float f = m_fDecayTime; Unlock(); return f; }
    __forceinline float GetCutoff() { Lock(); float f = m_fCutoff; Unlock(); return f; }
};

struct MonoVerbRamp {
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

static __forceinline void RemoveDenormal(float& f) {
    float fVal = f;
    fVal += g_fAntiDenormal;
    fVal -= g_fAntiDenormal;
    f = fVal;
}

struct MonoVerbLowPass {
    unsigned long m_uSampleRate;
    float m_fMem;
    float m_fB0;
    float m_fA1;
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
    __forceinline void Process(float* pBuf, unsigned long uFrames) {
        float fMem = m_fMem;
        float fB0 = m_fB0;
        float fA1 = m_fA1;
        float* pEnd = pBuf + uFrames;
        while (pBuf < pEnd) {
                        float a = fA1 * fMem;
                        float f = a + fB0 * *pBuf;
                        *pBuf = f;
                        fMem = *pBuf;
                        ++pBuf;
        }
        m_fMem = fMem;
    }
};

struct MonoVerbDCFilter {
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

struct MonoVerbTank {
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
        float* pEnd = m_pCombEnd[c];
        unsigned long uRun = pEnd - pC;
        if (uFrames <= uRun) uRun = uFrames;
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = fFb * *pC + *pIn * fIn;
                *pC = f;
                *pOut = *pC;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = fFb * *pC + *pIn * fIn;
                *pC = f;
                *pOut = *pC;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uLeft = uFrames - uRun;
            uRun = ((unsigned long)(pEnd - pC) < uLeft ? (unsigned long)(pEnd - pC) : uLeft);
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = fFb * *pC + *pIn * fIn;
                *pC = f;
                *pOut = *pC;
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
            unsigned long uLeft = uFrames - uRun;
            uRun = ((unsigned long)(pEnd - pC) < uLeft ? (unsigned long)(pEnd - pC) : uLeft);
            for (unsigned long i = 0; i < uRun; ++i) {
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
        unsigned long uRun = (unsigned long)(pEnd - pC) >> 1;
        if (uFrames <= uRun) uRun = uFrames;
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fX = *pBuf;
                float fD0 = pC[0];
                float fD1 = pC[1];
                float fS = fX - fD1;
                float fT = fS * 0.7f;
                float fY = fT + fD0;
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
                    float fS = fX - fD1;
                    float fT = fS * 0.7f;
                    float fY = fT + fD0;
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
            for (i = 0; i < 4; ++i) {
                const char* p = (const char*)m_pAllPassCur[i] + (m_uBlock * 2 * sizeof(float));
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

struct MonoVerbFX {
    void* m_vtbl;
    void* m_fpProcess;               // +0x04
    IMonoVerbParams* m_pParams;      // +0x08
    MonoVerbTank m_Tank;             // +0x0c
    MonoVerbLowPass m_LowPass;       // +0x124
    MonoVerbDCFilter m_DCFilter;     // +0x134
    float* m_apScratch[2];           // +0x144
    unsigned long m_uSampleRate;     // +0x14c
    float m_fPrevDecay;              // +0x150
    float m_fPrevCutoff;             // +0x154
    MonoVerbRamp m_GainRamp;         // +0x158
    MonoVerbRamp m_WetDryRamp;       // +0x170
    MonoVerbRamp m_CutoffRamp;       // +0x188
    unsigned long m_uTailRemaining;  // +0x1a0
    float m_fPrevTail;               // +0x1a4
    bool m_bPrevEOF;                 // +0x1a8

    long ExecuteMono(MonoVerbBuffer* pBuf, bool bEOF);
};

// FUNCTION: 00a07020
long MonoVerbFX::ExecuteMono(MonoVerbBuffer* pBuf, bool bEOF) {
    float* pIO = pBuf->ppData[0];
    float* pOut = m_apScratch[0];
    m_Tank.Prefetch(m_Tank.m_uSampleRate);

    m_GainRamp.SetTarget(m_pParams->GetOutputGain());
    m_WetDryRamp.SetTarget(m_pParams->GetWetDryMix());
    m_CutoffRamp.SetTarget(m_pParams->GetCutoff());

    unsigned long uFrames = pBuf->uValidFrames;
    long eResult = 0x2d;
    if (bEOF) {
        float fTail = m_pParams->GetDecayTime();
        if (fTail != m_fPrevTail || !m_bPrevEOF) {
            m_uTailRemaining = (unsigned long)(m_uSampleRate * fTail);
            m_fPrevTail = fTail;
        }
        unsigned long uAvail = pBuf->uMaxFrames - uFrames;
        unsigned long uRem = m_uTailRemaining;
        unsigned long uTail = uRem;
        if (uRem >= uAvail) uTail = uAvail;
        memset(pIO + uFrames, 0, uTail * sizeof(float));
        uFrames += uTail;
        m_uTailRemaining -= uTail;
        if (m_uTailRemaining == 0) eResult = 0x11;
    }

    m_DCFilter.Process(pIO, uFrames);
    unsigned long uLeft = uFrames;
    while (uLeft != 0) {
        unsigned long n = (uLeft < 32 ? uLeft : 32);
        uLeft -= n;

        m_Tank.Process(pIO, pOut, n, uLeft == 0);

        float fCutoff = m_CutoffRamp.Tick();
        if (fCutoff != m_fPrevCutoff) {
            m_LowPass.SetCutoff(fCutoff);
            m_fPrevCutoff = fCutoff;
        }
        m_LowPass.Process(pOut, n);
        float fGain = m_GainRamp.Tick();
        float fDry = (100.0f - m_WetDryRamp.Tick()) * 0.01f;
        float fWet = 1.0f - fDry;
        unsigned long uVec = n >> 2;
        unsigned long uRest = n - uVec * 4;
        float* pWet = pOut;
        __m128 vDry = _mm_load1_ps(&fDry);
        __m128 vWet = _mm_load1_ps(&fWet);
        __m128 vGain = _mm_load1_ps(&fGain);
        for (; uVec != 0; --uVec) {
            __m128 vW = *(__m128*)pWet;
            __m128 vD = _mm_mul_ps(_mm_load_ps(pIO), vDry);
            vW = _mm_mul_ps(vW, vWet);
            vW = _mm_add_ps(vD, vW);
            vW = _mm_mul_ps(vW, vGain);
            _mm_store_ps(pIO, vW);
            pWet += 4; pIO += 4;
        }
        for (; uRest != 0; --uRest) {
            float fS = *pIO * fDry * fGain;
            fS += *pWet * fWet;
            *pIO = fS;
            ++pIO; ++pWet;
        }
    }
    pBuf->uValidFrames = uFrames;
    m_bPrevEOF = bEOF;
    return eResult;
}
