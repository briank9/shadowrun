// STATUS: 95.7% 7.1 room reverb Execute; size exact, 120 instructions differ: esi/edi swapped from the all-pass prefetch through the 4 all-pass copies, a few low-pass and mix rows
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// NAME: Wwise::RoomVerb_Execute71
// DOES: [Audio] 7.1 surround render step of a sound-engine room reverb effect (freeverb style), called per audio buffer by the effect's dispatcher.
// DOES: Mixes all channels except the bass (LFE) channel down to mono, removes DC, runs 8 parallel comb filters and 4 all-pass filters, low-passes the result, then blends it with the dry signal.
// DOES: Gain, wet/dry mix and low-pass cutoff move to their new values in small steps (one per 32 samples). After the sound ends it keeps rendering silence for the decay time so the echo can fade out.
// DOES: Returns 0x2d (more data) or 0x11 (tail finished).
#include <xmmintrin.h>
#include <string.h>
#include <math.h>

extern float g_fAntiDenormal;   // 0xf65dec

struct SevenVerbBuffer {
    float** ppData;
    unsigned long uMaxFrames;
    unsigned long uValidFrames;
};

struct ISevenVerbParams {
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

struct SevenVerbRamp {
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

struct SevenVerbLowPass {
    unsigned long m_uSampleRate;
    float m_fMem;
    float m_fB0;
    float m_fA1;
    __forceinline void SetCutoff(float fCutoff) {
        if (fCutoff < (float)m_uSampleRate * 0.5f) {
            float fRatio = (fCutoff * 2.0f) / (float)m_uSampleRate;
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

struct SevenVerbDCFilter {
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

struct SevenVerbTank {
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
            uRun = pEnd - pC;
            if (uRun >= uLeft) uRun = uLeft;
            for (unsigned long i = 0; i < uRun; ++i) {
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
        float fFb = m_fCombFeedback[c];
        float* pC = m_pCombCur[c];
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
            unsigned long uLeft = uFrames - uRun;
            uRun = pEnd - pC;
            if (uRun >= uLeft) uRun = uLeft;
            for (unsigned long i = 0; i < uRun; ++i) {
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
                float fX = *pBuf;
                float fD1 = pC[1];
                float fD0 = pC[0];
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
                    float fD1 = pC[1];
                    float fD0 = pC[0];
                    float fY = (fX - fD1) * 0.7f + fD0;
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

struct SevenVerbFX {
    void* m_vtbl;
    void* m_fpProcess;               // +0x04
    ISevenVerbParams* m_pParams;      // +0x08
    SevenVerbTank m_Tank;             // +0x0c
    SevenVerbLowPass m_LowPass;       // +0x124
    SevenVerbDCFilter m_DCFilter;     // +0x134
    float* m_apScratch[2];           // +0x144
    unsigned long m_uSampleRate;     // +0x14c
    float m_fPrevDecay;              // +0x150
    float m_fPrevCutoff;             // +0x154
    SevenVerbRamp m_GainRamp;         // +0x158
    SevenVerbRamp m_WetDryRamp;       // +0x170
    SevenVerbRamp m_CutoffRamp;       // +0x188
    unsigned long m_uTailRemaining;  // +0x1a0
    float m_fPrevTail;               // +0x1a4
    bool m_bPrevEOF;                 // +0x1a8

    long Execute71(SevenVerbBuffer* pBuf, bool bEOF);
};

static __forceinline void DownmixN(float* p0, float* p1, float* p2, float* p4, float* p5, float* p6, float* p7, float* pMono, unsigned long uVec) {
    float fScale = 0.2020305f;
    __m128 vScale = _mm_load1_ps(&fScale);
    for (; uVec != 0; --uVec) {
        _mm_store_ps(pMono, _mm_mul_ps(_mm_add_ps(_mm_load_ps(p7), _mm_add_ps(_mm_load_ps(p6), _mm_add_ps(_mm_load_ps(p5), _mm_add_ps(_mm_load_ps(p4), _mm_add_ps(_mm_load_ps(p2), _mm_add_ps(_mm_load_ps(p1), _mm_load_ps(p0))))))), vScale));
        p0 += 4; p1 += 4; p2 += 4; p4 += 4; p5 += 4; p6 += 4; p7 += 4; pMono += 4;
    }
}

// FUNCTION: 00a0c180
long SevenVerbFX::Execute71(SevenVerbBuffer* pBuf, bool bEOF) {
    float* p0 = pBuf->ppData[0];
    float* p1 = pBuf->ppData[1];
    float* p2 = pBuf->ppData[2];
    float* p3 = pBuf->ppData[3];
    float* p4 = pBuf->ppData[4];
    float* p5 = pBuf->ppData[5];
    float* p6 = pBuf->ppData[6];
    float* p7 = pBuf->ppData[7];
    float* pMono = m_apScratch[0];
    float* pOut = m_apScratch[1];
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
        unsigned long uTail = (m_uTailRemaining < uAvail ? m_uTailRemaining : uAvail);
        unsigned long uTailBytes = uTail * sizeof(float);
        memset(p0 + uFrames, 0, uTailBytes);
        memset(p1 + uFrames, 0, uTailBytes);
        memset(p2 + uFrames, 0, uTailBytes);
        memset(p3 + uFrames, 0, uTailBytes);
        memset(p4 + uFrames, 0, uTailBytes);
        memset(p5 + uFrames, 0, uTailBytes);
        memset(p6 + uFrames, 0, uTailBytes);
        memset(p7 + uFrames, 0, uTailBytes);
        uFrames += uTail;
        m_uTailRemaining -= uTail;
        if (m_uTailRemaining == 0) eResult = 0x11;
    }

    unsigned long uLeft = uFrames;
    while (uLeft != 0) {
        unsigned long uVec = (uLeft < 32 ? uLeft : 32);
        unsigned long n = uVec;
        uLeft -= n;

        uVec >>= 2;
        DownmixN(p0, p1, p2, p4, p5, p6, p7, pMono, uVec);
        m_DCFilter.Process(pMono, n);
        m_Tank.Process(pMono, pOut, n, uLeft == 0);

        float fCutoff = m_CutoffRamp.Tick();
        if (fCutoff != m_fPrevCutoff) {
            m_LowPass.SetCutoff(fCutoff);
            m_fPrevCutoff = fCutoff;
        }
        m_LowPass.Process(m_apScratch[1], n);

        float fGain = m_GainRamp.Tick();
        float fDry = (100.0f - m_WetDryRamp.Tick()) * 0.01f;
        float fWet = 1.0f - fDry;
        unsigned long uRest = n - uVec * 4;
        float* pWet = pOut;
        __m128 vDry = _mm_load1_ps(&fDry);
        __m128 vWet = _mm_load1_ps(&fWet);
        __m128 vGain = _mm_load1_ps(&fGain);
        for (; uVec != 0; --uVec) {
            __m128 vW = _mm_mul_ps(_mm_load_ps(pWet), vWet);
            __m128 vS;
            vS = _mm_mul_ps(_mm_load_ps(p0), vDry);
            _mm_store_ps(p0, _mm_mul_ps(_mm_add_ps(vW, vS), vGain));
            p0 += 4;
            vS = _mm_mul_ps(_mm_load_ps(p1), vDry);
            _mm_store_ps(p1, _mm_mul_ps(_mm_add_ps(vW, vS), vGain));
            p1 += 4;
            vS = _mm_mul_ps(_mm_load_ps(p2), vDry);
            _mm_store_ps(p2, _mm_mul_ps(_mm_add_ps(vW, vS), vGain));
            p2 += 4;
            vS = _mm_mul_ps(_mm_load_ps(p4), vDry);
            _mm_store_ps(p4, _mm_mul_ps(_mm_add_ps(vW, vS), vGain));
            p4 += 4;
            vS = _mm_mul_ps(_mm_load_ps(p5), vDry);
            _mm_store_ps(p5, _mm_mul_ps(_mm_add_ps(vW, vS), vGain));
            p5 += 4;
            vS = _mm_mul_ps(_mm_load_ps(p6), vDry);
            _mm_store_ps(p6, _mm_mul_ps(_mm_add_ps(vW, vS), vGain));
            p6 += 4;
            vS = _mm_mul_ps(_mm_load_ps(p7), vDry);
            _mm_store_ps(p7, _mm_mul_ps(_mm_add_ps(vW, vS), vGain));
            p7 += 4;
            pWet += 4;
        }
        for (; uRest != 0; --uRest) {
            float fW = *pWet * fWet;
            float fS;
            fS = *p0 * fDry;
            *p0 = fS * fGain + fW;
            ++p0;
            fS = *p1 * fDry;
            *p1 = fS * fGain + fW;
            ++p1;
            fS = *p2 * fDry;
            *p2 = fS * fGain + fW;
            ++p2;
            fS = *p4 * fDry;
            *p4 = fS * fGain + fW;
            ++p4;
            fS = *p5 * fDry;
            *p5 = fS * fGain + fW;
            ++p5;
            fS = *p6 * fDry;
            *p6 = fS * fGain + fW;
            ++p6;
            fS = *p7 * fDry;
            *p7 = fS * fGain + fW;
            ++p7;
            ++pWet;
        }
    }
    pBuf->uValidFrames = uFrames;
    m_bPrevEOF = bEOF;
    return eResult;
}
