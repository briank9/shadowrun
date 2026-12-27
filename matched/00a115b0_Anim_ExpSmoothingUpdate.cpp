// STATUS: 86.4% exact length, with the approved Wwise rounding helper RoundSub (docs/INLINE_ASM.md). Rounding identical; frame 0x40 vs 0x3c because the two float->bits temps in LimMantissa/LimExponent get separate slots (original reuses [esp+0x1c]); tail block registers (uOld/uMax swapped, ours RMW add vs original load/sub/store)
// NAME: Wwise::CAkPeakLimiterFX::ProcessSeparate
// DOES: [Audio] Peak limiter for each channel on its own: delays the channel by the look-ahead length, tracks its peak with a hold time, turns the dB overshoot above the threshold (fast log approximation) into a smoothed gain reduction and applies it.
// FUNCTION: 00a115b0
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

static __forceinline float LimMantissa(float f) { unsigned int u = *(unsigned int*)&f | 0x3f800000; return *(float*)&u; }
static __forceinline unsigned int LimExponent(float f) { return (*(unsigned int*)&f >> 23) & 0xff; }
static __forceinline float LimFastDb(float f) {
    float m = LimMantissa(f);
    float t = (m - 1.0f) / (m + 1.0f);
    float ln = (t * t * 0.33333334f + 1.0f) * t * 2.0f;
    return (((float)LimExponent(f) - 127.0f) * 0.69314718f + ln) * 8.6858902f;
}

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

    int ProcessSeparate(LimBuffer* pBuf, LimParams* pParams, bool bTail);
};

int CAkPeakLimiterFX::ProcessSeparate(LimBuffer* pBuf, LimParams* pParams, bool bTail) {
    float fThreshold = pParams->fThreshold;
    float fSlope = 1.0f / pParams->fRatio - 1.0f;
    float fAttack = m_fAttackCoef;
    if (pParams->fRelease != m_fRelease) {
        m_fRelease = pParams->fRelease;
        m_fReleaseCoef = expf(-2.2f / (m_uSampleRate * pParams->fRelease));
    }
    float fRelease = m_fReleaseCoef;
    int eResult = 45;
    unsigned int uLookAhead = m_uLookAhead;
    if (bTail && pBuf->uValidFrames < pBuf->uMaxFrames) {
        unsigned int uOld = pBuf->uValidFrames;
        unsigned int uNew = m_uTailRemain + uOld;
        pBuf->uValidFrames = uNew >= pBuf->uMaxFrames ? pBuf->uMaxFrames : uNew;
        m_uTailRemain -= pBuf->uValidFrames - uOld;
        if (m_uTailRemain == 0) eResult = 17;
    } else {
        m_uTailRemain = uLookAhead;
    }

    for (unsigned int c = 0; c < m_uNumChannels; ++c) {
        float* pIn = pBuf->ppChannels[m_pChannelMap[c]];
        float* pInEnd = pIn + pBuf->uValidFrames;
        float fGainDb = m_pState[c].fGainDb;
        float fPeak = m_pState[c].fPeak;
        unsigned int uHold = m_pState[c].uHold;
        float* pRingCur = m_pRing[c].pCur;
        float* pRingEnd = m_pRing[c].pEnd;
        float* pRingStart = m_pRing[c].pStart;
        if (m_bFirstExecute) {
            unsigned int uScan = uLookAhead < pBuf->uValidFrames ? uLookAhead : pBuf->uValidFrames;
            for (unsigned int i = 0; i < uScan; ++i) {
                float fAbs = fabsf(pIn[i]);
                if (fAbs >= fPeak) {
                    fPeak = fAbs;
                    uHold = uScan - i;
                }
            }
            if (c == m_uNumChannels - 1) m_bFirstExecute = false;
        }
        while (pIn < pInEnd) {
            int n = pRingEnd - pRingCur;
            int nIn = pInEnd - pIn;
            if (nIn < n) n = nIn;
            for (; n != 0; --n) {
                float fIn = *pIn;
                float fDelayed = *pRingCur;
                *pRingCur++ = fIn;
                fIn = fabsf(fIn);
                if (uHold != 0 && !(fIn > fPeak)) {
                    --uHold;
                } else {
                    uHold = uLookAhead;
                    fPeak = fIn;
                }
                float fDb = LimFastDb(fPeak) - fThreshold;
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
                *pIn++ = fGain * fDelayed;
            }
            if (pRingCur == pRingEnd) pRingCur = pRingStart;
        }
        m_pState[c].fGainDb = fGainDb;
        m_pState[c].fPeak = fPeak;
        m_pState[c].uHold = uHold;
        m_pRing[c].pCur = pRingCur;
        m_pRing[c].pEnd = pRingEnd;
        m_pRing[c].pStart = pRingStart;
    }
    return eResult;
}
