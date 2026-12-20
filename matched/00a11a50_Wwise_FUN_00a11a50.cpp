// STATUS: 3.9% NOFILE Wwise cl 13.10 /arch:SSE compressor/limiter DSP block (3 compiled variants)
// FUNCTION: 00a11a50
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>

extern float g_f0b034;
extern float g_f0b038;
extern float g_f0b114;
extern float g_f2a96c;
extern float g_f633f0;
extern float g_f65100;
extern float g_f66e74;
extern float g_f66e98;
extern float g_f66ce0[];

struct CompState {
    float f00;
    float fPeak;
    unsigned int uHold;
};

struct RingBuf {
    float* pStart;
    float* pEnd;
    float* pCur;
};

struct AudioBuf {
    float** ppChans;
    unsigned int uMaxFrames;
    unsigned int uFrames;
};

struct CompParams {
    float fThreshold;
    float fRatio;
    float fAttack;
    float fRelease;
};

struct CompFX {
    char pad00[0x20];
    unsigned int m_uChans;
    unsigned int m_uSampleRate;
    unsigned int* m_pChanMap;
    char pad2c[0x04];
    unsigned int m_uHoldLen;
    CompState* m_pState;
    RingBuf* m_pRing;
    unsigned int m_uTailRem;
    float m_fLastRelease;
    float m_fReleaseCoef;
    float m_fAttackCoef;
    unsigned char m_bFirstBlock;

    int Execute(CompParams* pParams, AudioBuf* pBuf, unsigned char bTail);
};

// FUNCTION: 00a11a50
int CompFX::Execute(CompParams* pParams, AudioBuf* pBuf, unsigned char bTail)
{
    float fThresh = pParams->fThreshold;
    float fAtkCoef = m_fAttackCoef;
    float fSlope = (1.0f / pParams->fRatio) - 1.0f;

    if (pParams->fRelease != m_fLastRelease) {
        m_fLastRelease = pParams->fRelease;
        float sr = (float)m_uSampleRate;
        m_fReleaseCoef = (float)exp((double)(g_f66e98 / (sr * pParams->fRelease)));
    }

    CompState* pState = m_pState;
    RingBuf* pRing = m_pRing;
    float fPeak = pState->fPeak;
    float* pCur = pRing->pCur;
    float fGain = pState->f00;
    unsigned int uHold = pState->uHold;
    unsigned int uHoldLen = m_uHoldLen;
    unsigned int uFrames = pBuf->uFrames;
    float fRelCoef = m_fReleaseCoef;
    int eStatus = 0x2d;

    if (bTail && uFrames < pBuf->uMaxFrames) {
        unsigned int uEnd = uFrames + m_uTailRem;
        if (uEnd > pBuf->uMaxFrames) uEnd = pBuf->uMaxFrames;
        pBuf->uFrames = uEnd;
        m_uTailRem -= (uEnd - uFrames);
        uFrames = uEnd;
        if (m_uTailRem == 0) eStatus = 0x11;
    } else {
        m_uTailRem = uHoldLen;
    }

    unsigned int uChans = m_uChans;
    float* ppCh[4];
    for (unsigned int i = 0; i < uChans; ++i) {
        ppCh[i] = pBuf->ppChans[m_pChanMap[i]];
    }

    if (m_bFirstBlock) {
        unsigned int uScan = (uHoldLen < pBuf->uFrames) ? uHoldLen : pBuf->uFrames;
        for (unsigned int c = 0; c < uChans; ++c) {
            float* p = ppCh[c];
            for (unsigned int i = 0; i < uScan; ++i) {
                float a = (float)fabs(p[i]);
                if (a > fPeak) {
                    fPeak = a;
                    uHold = uScan - i;
                }
            }
        }
        m_bFirstBlock = 0;
    }

    unsigned int uPos = 0;
    while (uPos < uFrames) {
        unsigned int uRingSpace = (unsigned int)((pRing->pEnd - pCur) / (int)uChans);
        unsigned int uRem = uFrames - uPos;
        unsigned int uChunk = (uRem < uRingSpace) ? uRem : uRingSpace;

        for (unsigned int n = 0; n < uChunk; ++n, ++uPos) {
            float fDelayed[4];
            float fMax = 0.0f;
            for (unsigned int c = 0; c < uChans; ++c) {
                fDelayed[c] = pCur[c];
                float s = ppCh[c][uPos];
                pCur[c] = s;
                float a = (float)fabs(s);
                if (a > fMax) fMax = a;
            }
            pCur += uChans;

            if (uHold != 0 && fMax <= fPeak) {
                --uHold;
            } else {
                uHold = uHoldLen;
                fPeak = fMax;
            }

            float fDb = (float)(20.0 * log10((double)fPeak)) - fThresh;
            if (fDb < 0.0f) fDb = 0.0f;
            float fCoef = (fDb > fGain) ? fAtkCoef : fRelCoef;
            fGain = fDb + (fGain - fDb) * fCoef;

            float fTarget = fGain * fSlope;
            float fLin;
            if (fTarget <= g_f633f0) {
                fLin = 0.0f;
            } else if (fTarget >= 0.0f) {
                fLin = 1.0f;
            } else {
                float fScaled = fTarget + g_f65100;
                int idx = (int)(fScaled - g_f66e74);
                float frac = fScaled - (float)(unsigned int)idx;
                fLin = (1.0f - frac) * g_f66ce0[idx] + frac * g_f66ce0[idx + 1];
            }

            for (unsigned int c = 0; c < uChans; ++c) {
                ppCh[c][uPos] = fDelayed[c] * fLin;
            }
        }
        if (pCur == pRing->pEnd) pCur = pRing->pStart;
    }

    pState->f00 = fGain;
    pState->fPeak = fPeak;
    pState->uHold = uHold;
    pRing->pCur = pCur;
    return eStatus;
}
