// STATUS: 98.9% partial (cl 13.10 /arch:SSE, no filler; 12 wrong rows, all stack slots right; left: 4 reload orders in the delay lines, diffuser and comb loop, 2 index orders in the comb loops, one load in the final mix)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>
#include <string.h>
#include <xmmintrin.h>

struct IStereoReverbParams {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad04[0x20];
    float m_fDelayA;     // +0x24
    float m_fDelayB;     // +0x28
    float m_fDecayTime;  // +0x2c
    float m_fCutoff;     // +0x30
    float m_fWidth;      // +0x34
    float m_fOutputDb;   // +0x38

    __forceinline float GetDelayA() { Lock(); float f = m_fDelayA; Unlock(); return f; }
    __forceinline float GetDelayB() { Lock(); float f = m_fDelayB; Unlock(); return f; }
    __forceinline float GetDecayTime() { Lock(); float f = m_fDecayTime; Unlock(); return f; }
    __forceinline float GetWidth() { Lock(); float f = m_fWidth; Unlock(); return f; }
    __forceinline float GetCutoff() { Lock(); float f = m_fCutoff; Unlock(); return f; }
    __forceinline float GetOutputGain() { Lock(); float f = m_fOutputDb; Unlock(); return (float)pow(10.0, (double)(f * 0.05f)); }
    float GetFrontGain(); // 009e0f20
    float GetRearGain();  // 009e0e70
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
    unsigned long uSize = (uBytes < 0x400 ? uBytes : 0x400);
    unsigned long uAvail = pEnd - p;
    unsigned long uFirst = (uAvail < uSize ? uAvail : uSize);
    for (unsigned long i = 0; i < uFirst; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    if (uFirst < uSize) {
        unsigned long uSecond = ((unsigned long)(pEnd - pStart) < uSize - uFirst ? (unsigned long)(pEnd - pStart) : uSize - uFirst);
        for (unsigned long i = 0; i < uSecond; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    }
}

struct StereoReverbTank {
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

    __forceinline void CombFirst(unsigned long c, float* pIn, float* pOut, unsigned long uFrames) {
        float fIn = m_fCombIn[c];
        float fFb = m_fCombFeedback[c];
        float* pC = m_pCombCur[c];
        float* pEnd = m_pCombEnd[c];
        unsigned long uRun = ((unsigned long)(m_pCombEnd[c] - m_pCombCur[c]) < uFrames ? (unsigned long)(m_pCombEnd[c] - m_pCombCur[c]) : uFrames);
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn * fIn + fFb * *pC;
                *pC = f;
                *pOut = *pC;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn * fIn + fFb * *pC;
                *pC = f;
                *pOut = *pC;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uLeft = uFrames - uRun;
            uRun = ((unsigned long)(pEnd - pC) < uLeft ? (unsigned long)(pEnd - pC) : uLeft);
            for (unsigned long i = 0; i < uRun; ++i) {
                float f = *pIn * fIn + fFb * *pC;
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
        float* pEnd = m_pCombEnd[c];
        unsigned long uRun = ((unsigned long)(m_pCombEnd[c] - m_pCombCur[c]) < uFrames ? (unsigned long)(m_pCombEnd[c] - m_pCombCur[c]) : uFrames);
        if (uRun == uFrames) {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fX = *pIn;
                float fY = *pC;
                float f = fX * fIn + fFb * fY;
                *pC = f;
                float fO = *pOut + f;
                *pOut = fO;
                ++pOut; ++pIn; ++pC;
            }
            m_pCombCur[c] = pC;
        } else {
            for (unsigned long i = 0; i < uRun; ++i) {
                float fX = *pIn;
                float fY = *pC;
                float f = fX * fIn + fFb * fY;
                *pC = f;
                float fO = *pOut + f;
                *pOut = fO;
                ++pOut; ++pIn; ++pC;
            }
            if (pC >= pEnd) pC = m_pCombStart[c];
            unsigned long uRun2 = ((unsigned long)(pEnd - pC) < uFrames - uRun ? (unsigned long)(pEnd - pC) : uFrames - uRun);
            for (unsigned long i = 0; i < uRun2; ++i) {
                float fX = *pIn;
                float fY = *pC;
                float f = fX * fIn + fFb * fY;
                *pC = f;
                float fO = *pOut + f;
                *pOut = fO;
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
                float fD0 = pC[0];
                float fD1 = pC[1];
                float fY = (fX - fD1) * fG + fD0;
                pC[0] = fX;
                pC[1] = fY;
                *pBuf++ = pC[1];
                pC += 2;
            }
            m_pAllPassCur[c] = pC;
        } else {
            for (unsigned long uDone = 0; uDone < uFrames; ) {
                for (unsigned long i = 0; i < uRun; ++i) {
                    float fG = 0.7f;
                    float fX = *pBuf;
                    float fD0 = pC[0];
                    float fD1 = pC[1];
                    float fY = (fX - fD1) * fG + fD0;
                    pC[0] = fX;
                    pC[1] = fY;
                    *pBuf++ = pC[1];
                    pC += 2;
                }
                if (pC >= pEnd) pC = m_pAllPassStart[c];
                uDone += uRun;
                unsigned long uAvail = (unsigned long)(pEnd - pC) >> 1;
                unsigned long uLeft = uFrames - uDone;
                uRun = (uAvail < uLeft ? uAvail : uFrames - uDone);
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
        unsigned long uBytes;
        if (!bLast) {
            uBytes = m_uBlock * sizeof(float);
            for (i = 0; i < 16; ++i) {
                const char* p = (const char*)(m_pCombCur[i] + m_uBlock);
                if (p >= (const char*)m_pCombEnd[i]) p = (const char*)m_pCombStart[i];
                PrefetchRing((const char*)m_pCombStart[i], p, (const char*)m_pCombEnd[i], uBytes);
            }
        }
        CombFirst(0, pIn, pOutL, uFrames);
        CombFirst(8, pIn, pOutR, uFrames);
        for (unsigned long c = 1; c < 8; ++c) {
            CombAdd(pIn, pOutL, uFrames, c);
            CombAdd(pIn, pOutR, uFrames, c + 8);
        }
        if (!bLast) {
            uBytes = m_uBlock * 2 * sizeof(float);
            for (i = 0; i < 8; ++i) {
                const char* p = (const char*)(m_pAllPassCur[i] + m_uBlock * 2);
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
    float fIn = f;
    float fSum = fIn + g_fAntiDenormal;
    float fOut = fSum - g_fAntiDenormal;
    f = fOut;
}

struct StereoReverbLowPass {
    unsigned long m_uSampleRate;  // +0x00
    float m_fMem;                // +0x04
    float m_fB0;                 // +0x08
    float m_fA1;                 // +0x0c
    __forceinline void SetCutoff(float fCutoff) {
        float fHalf = (float)m_uSampleRate * 0.5f;
        if (fCutoff < fHalf) {
            float fRatio = (fCutoff * 2.0f) / (float)m_uSampleRate;
            float fTmp = 1.0f - fRatio;
            float fSq = fTmp * fTmp;
            float fB = 1.0f - fSq;
            m_fB0 = fB;
            m_fA1 = fSq;
            RemoveDenormal(m_fB0);
            RemoveDenormal(m_fA1);
        } else {
            float fOne = 1.0f;
            float fZero = 0.0f;
            m_fB0 = fOne;
            m_fA1 = fZero;
        }
    }
    __forceinline void Process(float* pBuf, unsigned long uNumFrames) {
        float fMem = m_fMem;
        float fB0 = m_fB0;
        float fA1 = m_fA1;
        float* pEnd = pBuf + uNumFrames;
        while (pBuf < pEnd) {
            float fX = *pBuf;
            float fA = fX * fB0;
            float fB = fMem * fA1;
            fB += fA;
            *pBuf++ = fB;
            fMem = fB;
        }
        m_fMem = fMem;
    }
};

struct StereoReverbDCFilter {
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

struct StereoReverbDelayLine {
    unsigned long m_uLength;  // +0x00
    float* m_pStart;         // +0x04
    float* m_pCur;           // +0x08
    float* m_pEnd;           // +0x0c
    __forceinline void Process(float* pIn, float* pOut, unsigned long uFrames) {
        float* p = m_pCur;
        float* pEnd = m_pEnd;
        unsigned long uRem = (unsigned long)(m_pEnd - m_pCur);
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
extern ERGains g_ERGains; // 0x0110c858

struct StereoReverbDiffuser {
    float* m_pTap[5];          // +0x00
    unsigned long m_uTotal;     // +0x14
    float* m_pBuf;             // +0x18
    float* m_pEnd;             // +0x1c
    unsigned long m_uDiff[5];   // +0x20
    unsigned long m_uRemain;    // +0x34
    unsigned long m_uIndex;     // +0x38

    __forceinline void Process(float* pIn, float* pOut, unsigned long uFrames) {
        float* p[5];
        float c[5];
        unsigned long i;
        for (i = 0; i < 5; i++) {
            p[i] = m_pTap[i];
            c[i] = g_ERGains.g[i];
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
                float f = a1 + a2 + a3;
                t[1] = c[3] * *p[4];
                f += t[1];
                f += t[0];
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
            if (uFrames > 0) {
                do {
                    unsigned long uCount = uRem;
                    do {
                        float t[2];
                        t[0] = *p[0] * c[4];
                        float fIn = *pIn++;
                        *p[0] = fIn;
                        float a1 = *p[1] * c[0];
                        float a2 = *p[2] * c[1];
                        float a3 = *p[3] * c[2];
                        float f = a1 + a2 + a3;
                        t[1] = c[3] * *p[4];
                        f += t[1];
                        f += t[0];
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
                        m_uIndex = ++i;
                        if (m_uIndex == 5) m_uIndex = 0;
                    }
                    unsigned long uLeft = uFrames - uDone;
                    uRem = m_uRemain < uLeft ? m_uRemain : uLeft;
                } while (uDone < uFrames);
            }
        }
        for (i = 0; i < 5; i++) m_pTap[i] = p[i];
    }
};

struct StereoReverbRamp {
    float m_fRate;             // +0x00
    float m_fInc;              // +0x04
    float m_fTarget;           // +0x08
    float m_fCurrent;          // +0x0c
    unsigned long m_uStep;      // +0x10
    unsigned long m_uNumSteps;  // +0x14
    __forceinline void SetTarget(float fTarget) {
        m_fTarget = fTarget;
        m_uStep = 0;
        float fAbs = fabsf(m_fTarget - m_fCurrent);
        m_uNumSteps = (unsigned long)(fAbs / m_fRate);
        m_fInc = ((m_fTarget - m_fCurrent) > 0.0f) ? m_fRate : -m_fRate;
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

struct StereoReverbBuffer {
    float** ppData;
    unsigned long uMaxFrames;
    unsigned long uValidFrames;
};

struct StereoReverbFX {
    void* m_vtbl;
    IStereoReverbParams* m_pParams;      // +0x04
    void* m_pMono;             // +0x08
    StereoReverbTank* m_pStereo;                   // +0x0c
    StereoReverbLowPass* m_pFilters;     // +0x10
    StereoReverbDCFilter m_DC;           // +0x14
    StereoReverbDelayLine* m_pDelaysB;   // +0x24
    StereoReverbDelayLine* m_pDelaysA;   // +0x28
    StereoReverbDiffuser* m_pDiffusers;  // +0x2c
    float* m_apBlocks[10];             // +0x30
    float m_fPrevDecay;                // +0x58
    float m_fPrevCutoff;               // +0x5c
    void* m_fpProcess;                 // +0x60
    StereoReverbRamp m_OutputRamp;       // +0x64
    StereoReverbRamp m_FrontRamp;        // +0x7c
    StereoReverbRamp m_RearRamp;         // +0x94
    StereoReverbRamp m_WidthRamp;        // +0xac
    StereoReverbRamp m_CutoffRamp;       // +0xc4
    unsigned long m_uSampleRate;        // +0xdc
    unsigned long m_uNumChannels;       // +0xe0
    unsigned long m_uNumFilters;        // +0xe4
    unsigned long m_uTailRemaining;     // +0xe8
    float m_fPrevTailDecay;            // +0xec
    bool m_bPrevEOF;                   // +0xf0

    int Execute20(StereoReverbBuffer* pBuffer, bool bEOF);
};

// DOES: [Audio] One buffer of the reverb effect, stereo in and out: prefetches the delay lines, sets the
//       parameter ramps, keeps running into the tail once the input ends, then in blocks of up to 32
//       frames: pre-delay, five-tap diffuser and second delay per side, sum to mono, DC filter,
//       stereo comb/allpass tank, two low-pass filters per side, SSE mix of early and late sound
//       with stereo width. Returns 0x2d while there is data, 0x11 when the tail has ended.
// NAME: StereoReverbFX::Execute20
// FUNCTION: 009e99e0
int StereoReverbFX::Execute20(StereoReverbBuffer* pBuffer, bool bEOF) {
    m_pStereo->Prefetch(m_pStereo->m_uSampleRate);
    float fOutputGainTarget = m_pParams->GetOutputGain();
    m_OutputRamp.SetTarget(fOutputGainTarget);
    float fFrontGainTarget = m_pParams->GetFrontGain();
    m_FrontRamp.SetTarget(fFrontGainTarget);
    m_RearRamp.SetTarget(m_pParams->GetRearGain());
    m_WidthRamp.SetTarget(m_pParams->GetWidth());
    m_CutoffRamp.SetTarget(m_pParams->GetCutoff());
    float* pBufL = pBuffer->ppData[0];
    float* pBufR = pBuffer->ppData[1];
    unsigned long uValid = pBuffer->uValidFrames;
    unsigned long uFrames = uValid;
    int eResult = 0x2d;
    if (bEOF) {
        float fDecay = m_pParams->GetDecayTime();
        if (fDecay != m_fPrevTailDecay || !m_bPrevEOF) {
            float fDelayB = m_pParams->GetDelayB();
            float fDelayA = m_pParams->GetDelayA();
            m_uTailRemaining = (unsigned long)((fDelayA + fDelayB + fDecay) * m_uSampleRate);
            m_fPrevTailDecay = fDecay;
        }
        unsigned long uTail = (m_uTailRemaining < pBuffer->uMaxFrames - uValid ? m_uTailRemaining : pBuffer->uMaxFrames - uValid);
        memset(pBufL + uFrames, 0, uTail * sizeof(float));
        memset(pBufR + uFrames, 0, uTail * sizeof(float));
        uFrames += uTail;
        m_uTailRemaining -= uTail;
        if (m_uTailRemaining == 0) eResult = 0x11;
    }
    unsigned long uLeft = uFrames;
    if (uLeft != 0) {
        float fMonoGain = 0.35355338f;
        __m128 vMonoGain = _mm_load1_ps(&fMonoGain);
        do {
            unsigned long n = (uLeft < 32 ? uLeft : 32);
            uLeft -= n;
            m_pDelaysA[0].Process(pBufL, m_apBlocks[0], n);
            m_pDiffusers[0].Process(m_apBlocks[0], m_apBlocks[0], n);
            m_pDelaysB[0].Process(m_apBlocks[0], pBufL, n);
            m_pDelaysA[1].Process(pBufR, m_apBlocks[1], n);
            m_pDiffusers[1].Process(m_apBlocks[1], m_apBlocks[1], n);
            m_pDelaysB[1].Process(m_apBlocks[1], pBufR, n);
            {
                float* pOut = pBufL;
                float* pR = pBufR;
                float* pL = pBufL;
                for (unsigned long i = n >> 2; i != 0; --i) {
                    _mm_store_ps(pOut, _mm_mul_ps(_mm_add_ps(_mm_load_ps(pR), _mm_load_ps(pL)), vMonoGain));
                    pL += 4; pR += 4; pOut += 4;
                }
                for (unsigned long i = n & 3; i != 0; --i) {
                    *pOut++ = (*pL++ + *pR++) * 0.35355338f;
                }
            }
            m_DC.Process(pBufL, n);
            float fCutoff = m_CutoffRamp.Tick();
            m_pStereo->Process(pBufL, m_apBlocks[2], m_apBlocks[3], n, uLeft == 0);
            if (fCutoff != m_fPrevCutoff) {
                for (unsigned long i = 0; i < m_uNumFilters; ++i) m_pFilters[i].SetCutoff(fCutoff);
                m_fPrevCutoff = fCutoff;
            }
            m_pFilters[0].Process(m_apBlocks[2], n);
            m_pFilters[1].Process(m_apBlocks[2], n);
            m_pFilters[2].Process(m_apBlocks[3], n);
            m_pFilters[3].Process(m_apBlocks[3], n);
            float fOutput = m_OutputRamp.Tick();
            float fEarly = m_RearRamp.Tick();
            float fLate = m_FrontRamp.Tick();
            float fWidth = m_WidthRamp.Tick();
            float fCross = (1.0f - fWidth) * 0.5f;
            float fSame = fWidth * 0.5f;
            fSame += 0.5f;
            unsigned long uVec = n >> 2;
            unsigned long uRest = n - uVec * 4;
            float* pEarlyL = m_apBlocks[0];
            float* pEarlyR = m_apBlocks[1];
            float* pLateL = m_apBlocks[2];
            float* pLateR = m_apBlocks[3];
            __m128 vOutput = _mm_load1_ps(&fOutput);
            __m128 vEarly = _mm_load1_ps(&fEarly);
            __m128 vLate = _mm_load1_ps(&fLate);
            __m128 vCross = _mm_load1_ps(&fCross);
            __m128 vSame = _mm_load1_ps(&fSame);
            for (; uVec != 0; --uVec) {
                __m128 vL = _mm_mul_ps(vLate, _mm_load_ps(pLateL));
                pLateL += 4;
                __m128 vR = _mm_mul_ps(vLate, _mm_load_ps(pLateR));
                pLateR += 4;
                _mm_store_ps(pBufL, _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(vCross, vL), _mm_mul_ps(vSame, vR)), _mm_mul_ps(_mm_load_ps(pEarlyL), vEarly)), vOutput));
                pBufL += 4; pEarlyL += 4;
                _mm_store_ps(pBufR, _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(vCross, vR), _mm_mul_ps(vSame, vL)), _mm_mul_ps(_mm_load_ps(pEarlyR), vEarly)), vOutput));
                pBufR += 4; pEarlyR += 4;
            }
            for (; uRest != 0; --uRest) {
                float fL = *pLateL * fLate;
                ++pLateL;
                float fR = *pLateR;
                ++pLateR;
                fR *= fLate;
                *pBufL = (fR * fSame + fL * fCross + *pEarlyL * fEarly) * fOutput;
                ++pBufL; ++pEarlyL;
                *pBufR = (fL * fSame + fR * fCross + *pEarlyR * fEarly) * fOutput;
                ++pBufR; ++pEarlyR;
            }
        } while (uLeft != 0);
    }
    pBuffer->uValidFrames = uFrames;
    m_bPrevEOF = bEOF;
    return eResult;
}
