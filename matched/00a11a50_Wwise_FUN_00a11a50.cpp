// STATUS: 51.8% filler removed (Dec 23 rule): no join helpers and no compiler barrier (the filler version was 45.0%). Natural forms: the tail clamp through an inline AkMin, m_uTailRemain = m_uLookAhead in the else arm, uChannels and uLookAhead read after the tail block, the channel table through a named `float** ppIn`, fCoef as `fCoef = fRelease; if (...) fCoef = fAttack;`. Arg order is (pBuf, pParams, bTail) as in the original ([esp+0x94]=buffer). The original rounds the table index with inline-asm fld/fsub dword/fistp (stand-in: volatile read of the float = the asm fld [mem], fsub of an extern float 0.5 + x87 double magic). Left: this in ebp (orig edi), sum/uMaxFrames swap eax/edi in the tail clamp, uLookAhead not kept in ebp, stack slots, loop-head alignment
// NAME: Wwise::CAkPeakLimiterFX::ProcessLinked
// DOES: [Audio] Peak limiter for all channels together: delays the signal by the look-ahead length, tracks the loudest channel's peak with a hold time, turns the dB overshoot above the threshold into a smoothed gain reduction and applies it to every channel.
// FUNCTION: 00a11a50
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>

extern float g_fDbToLinTable[];     // 00f66ce0

extern const float g_fLimHalf;
static __forceinline int LimRound(const float& f) { double t = ((double)*(volatile float*)&f - g_fLimHalf) + 6755399441055744.0; return *(int*)&t; }

template<class T> static __forceinline T AkMin(T a, T b) { return a < b ? a : b; }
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
    float fGainDb = m_pState->fGainDb;
    float fPeak = m_pState->fPeak;
    unsigned int uHold = m_pState->uHold;
    float* pCur = m_pRing->pCur;
    float fRelease = m_fReleaseCoef;
    unsigned int uFrames = pBuf->uValidFrames;
    int eResult = 45;
    if (bTail && uFrames < pBuf->uMaxFrames) {
        unsigned int uOld = uFrames;
        uFrames = AkMin(m_uTailRemain + uFrames, pBuf->uMaxFrames);
        pBuf->uValidFrames = uFrames;
        m_uTailRemain -= uFrames - uOld;
        if (m_uTailRemain == 0) eResult = 17;
    } else {
        m_uTailRemain = m_uLookAhead;
    }

    unsigned int uChannels = m_uNumChannels;
    unsigned int uLookAhead = m_uLookAhead;
    float* pChan[8];
    float fDelayed[8];
    unsigned int c;
    float** ppIn = pBuf->ppChannels;
    for (c = 0; c < uChannels; ++c)
        pChan[c] = ppIn[m_pChannelMap[c]];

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
        unsigned int uRun = uFrames - uDone < uSpace ? uFrames - uDone : uSpace;
        if (uRun != 0) {
            unsigned int uOfs = uDone;
            uDone += uRun;
            do {
                float fMax = 0.0f;
                for (c = 0; c < uChannels; ++c) {
                    fDelayed[c] = pCur[c];
                    float fIn = pChan[c][uOfs];
                    pCur[c] = fIn;
                    float fAbs = fabsf(fIn);
                    if (fAbs > fMax) fMax = fAbs;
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
                float fCoef = fRelease;
                if (fOver - fGainDb >= 0.0f) fCoef = fAttack;
                fGainDb = (fGainDb - fOver) * fCoef + fOver;
                float fTarget = fGainDb * fSlope;
                float fGain;
                if (fTarget <= -96.3f) {
                    fGain = 0.0f;
                } else if (fTarget >= 0.0f) {
                    fGain = 1.0f;
                } else {
                    float fIdx = fTarget + 97.0f;
                    unsigned int uIdx = LimRound(fIdx);
                    float fFrac = fIdx - (float)uIdx;
                    fGain = (1.0f - fFrac) * g_fDbToLinTable[uIdx] + fFrac * g_fDbToLinTable[uIdx + 1];
                }
                for (c = 0; c < uChannels; ++c)
                    pChan[c][uOfs] = fDelayed[c] * fGain;
                ++uOfs;
            } while (--uRun);
        }
        if (pCur == m_pRing->pEnd) pCur = m_pRing->pStart;
    }

    m_pState->fGainDb = fGainDb;
    m_pState->fPeak = fPeak;
    m_pState->uHold = uHold;
    m_pRing->pCur = pCur;
    return eResult;
}
