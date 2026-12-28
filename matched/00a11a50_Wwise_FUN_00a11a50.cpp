// STATUS: MATCH, with the approved Wwise rounding helper (docs/INLINE_ASM.md)
// NAME: Wwise::CAkPeakLimiterFX::ProcessLinked
// DOES: [Audio] Peak limiter for all channels together: delays the signal by the look-ahead length, tracks the loudest channel's peak with a hold time, turns the dB overshoot above the threshold into a smoothed gain reduction and applies it to every channel.
// FUNCTION: 00a11a50
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>

extern float g_fDbToLinTable[];     // 00f66ce0

#ifdef PLAIN_CPP // the same rounding in plain C++, for builds that need not match the exe (docs/INLINE_ASM.md)
#include <math.h>
static __forceinline int RoundSub(float r)
{
    double t = (double)r - 0.5, n = floor(t);
    if (t - n > 0.5 || (t - n == 0.5 && ((int)n & 1))) n += 1.0; // halves go to the even number, like the FPU
    return (int)n;
}
#else
static const float g_fHalf = 0.5f;
static __forceinline int RoundSub(float r)
{
    int i;
    // INLINE ASM: Wwise rounding
    __asm {
        fld r
        fsub g_fHalf
        fistp i
    }
    return i;
}
#endif

template<class T> static __forceinline T AkMin(T a, T b) { return a < b ? a : b; }
#define AKMIN(a, b) (((a) < (b)) ? (a) : (b))
struct LimState {
    float fGainDb;          // +0x00
    float fPeak;            // +0x04
    unsigned int uHold;     // +0x08
};

struct LimRing {
    float* pStart;          // +0x00
    float* pEnd;            // +0x04
    float* pCur;            // +0x08
};

struct LimBuffer {
    float** ppChannels;     // +0x00
    unsigned int uMaxFrames;    // +0x04
    unsigned int uValidFrames;  // +0x08
};

struct LimParams {
    float fThreshold;       // +0x00
    float fRatio;           // +0x04
    float fLookAhead;       // +0x08
    float fRelease;         // +0x0c
};

struct CAkPeakLimiterFX {
    unsigned char pad00[0x20];
    unsigned int m_uNumChannels;    // +0x20
    unsigned int m_uSampleRate;     // +0x24
    unsigned int* m_pChannelMap;    // +0x28
    unsigned char pad2c[0x04];
    unsigned int m_uLookAhead;      // +0x30
    LimState* m_pState;             // +0x34
    LimRing* m_pRing;               // +0x38
    unsigned int m_uTailRemain;     // +0x3c
    float m_fRelease;               // +0x40
    float m_fReleaseCoef;           // +0x44
    float m_fAttackCoef;            // +0x48
    bool m_bFirstExecute;           // +0x4c

    int ProcessLinked(LimBuffer* pBuf, LimParams* pParams, bool bTail);
};

int CAkPeakLimiterFX::ProcessLinked(LimBuffer* pBuf, LimParams* pParams, bool bTail) {
    float fThreshold = pParams->fThreshold;
    float fAttack = m_fAttackCoef;
    float fSlope = 1.0f / pParams->fRatio - 1.0f;
    if (pParams->fRelease != m_fRelease) {
        m_fRelease = pParams->fRelease;
        m_fReleaseCoef = expf(-2.2f / (m_uSampleRate * pParams->fRelease));
    }
    float fRelease = m_fReleaseCoef;
    int eResult = 45;
    float* pCur = m_pRing->pCur;
    unsigned int uLookAhead = m_uLookAhead;
    unsigned int uFrames = pBuf->uValidFrames;
    float fGainDb = m_pState->fGainDb;
    float fPeak = m_pState->fPeak;
    unsigned int uHold = m_pState->uHold;
    if (bTail && pBuf->uValidFrames < pBuf->uMaxFrames) {
        uFrames = AKMIN(pBuf->uValidFrames + m_uTailRemain, pBuf->uMaxFrames);
        unsigned int uTail = uFrames - pBuf->uValidFrames;
        pBuf->uValidFrames = uFrames;
        m_uTailRemain -= uTail;
        if (m_uTailRemain == 0) eResult = 17;
    } else {
        m_uTailRemain = uLookAhead;
    }

    unsigned int uChannels = m_uNumChannels;
    float* pChan[8];
    float fDelayed[8];
    unsigned int c;
    for (c = 0; c < uChannels; ++c)
        pChan[c] = pBuf->ppChannels[m_pChannelMap[c]];

    if (m_bFirstExecute) {
        unsigned int uScan = uLookAhead < pBuf->uValidFrames ? uLookAhead : pBuf->uValidFrames;
        for (c = 0; c < uChannels; ++c) {
            for (unsigned int i = 0; i < uScan; ++i) {
                float fAbs = fabsf(pChan[c][i]);
                if (fAbs > fPeak) {
                    fPeak = fAbs;
                    uHold = uScan - i;
                }
            }
        }
        m_bFirstExecute = false;
    }

    unsigned int uDone = 0;
    while (uDone < uFrames) {
        unsigned int uSpace = (unsigned int)(m_pRing->pEnd - pCur) / uChannels;
        unsigned int uRun = AkMin(uFrames - uDone, uSpace);
        if (uRun != 0) {
            for (; uRun != 0; --uRun) {
                float fMax = 0.0f;
                for (c = 0; c < uChannels; ++c) {
                    fDelayed[c] = pCur[c];
                    float fIn = pChan[c][uDone];
                    pCur[c] = fIn;
                    fIn = fabsf(fIn);
                    if (fIn > fMax) fMax = fIn;
                }
                pCur += uChannels;
                if (uHold != 0 && !(fMax > fPeak)) {
                    --uHold;
                } else {
                    uHold = uLookAhead;
                    fPeak = fMax;
                }
                float fDb = log10f(fPeak) * 20.0f - fThreshold;
                float fOver = 0.0f;
                if (fDb > 0.0f) fOver = fDb;
                float fCoef = fOver - fGainDb >= 0.0f ? fAttack : fRelease;
                fGainDb = (fGainDb - fOver) * fCoef + fOver;
                float fTarget = fGainDb * fSlope;
                float fGain;
                if (fTarget <= -96.3f) {
                    fGain = 0.0f;
                } else if (fTarget >= 0.0f) {
                    fGain = 1.0f;
                } else {
                    float fIdx = fTarget + 97.0f;
                    unsigned int uIdx = RoundSub(fIdx);
                    float fFrac = fIdx - (float)uIdx;
                    fGain = (1.0f - fFrac) * g_fDbToLinTable[uIdx] + fFrac * g_fDbToLinTable[uIdx + 1];
                }
                for (c = 0; c < uChannels; ++c)
                    pChan[c][uDone] = fDelayed[c] * fGain;
                ++uDone;
            }
        }
        if (pCur == m_pRing->pEnd) pCur = m_pRing->pStart;
    }

    m_pState->fGainDb = fGainDb;
    m_pState->fPeak = fPeak;
    m_pState->uHold = uHold;
    m_pRing->pCur = pCur;
    return eResult;
}
