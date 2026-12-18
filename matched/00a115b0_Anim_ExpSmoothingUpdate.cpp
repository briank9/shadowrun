// FUNCTION: 00a115b0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>

extern float g_aDbToLinTable[100];

struct AudioBuf {
    float** ppChannels;
    unsigned int uMaxFrames;
    unsigned int uValidFrames;
};

struct LimiterParams {
    float fThreshold;
    float fRatio;
    float fLookAhead;
    float fRelease;
};

struct ChannelState {
    float fGainDb;
    float fPeak;
    unsigned int uPeakHold;
};

struct DelayLine {
    float* pStart;
    float* pEnd;
    float* pCur;
};

struct PeakLimiter {
    unsigned char pad00[0x20];
    unsigned int m_uNumChannels;
    unsigned int m_uSampleRate;
    unsigned int* m_pChannelMap;
    unsigned char pad2c[0x04];
    unsigned int m_uLookAheadFrames;
    ChannelState* m_pChanState;
    DelayLine* m_pDelayLines;
    unsigned int m_uTailFrames;
    float m_fCachedRelease;
    float m_fReleaseCoeff;
    float m_fAttackCoeff;
    bool m_bFirstBlock;

    unsigned int Anim_ExpSmoothingUpdate(AudioBuf* io_pBuf, LimiterParams* in_pParams, bool in_bNoMoreData);
};

unsigned int PeakLimiter::Anim_ExpSmoothingUpdate(AudioBuf* io_pBuf, LimiterParams* in_pParams, bool in_bNoMoreData) {
    float fThresh = in_pParams->fThreshold;
    float fRatioFactor = 1.0f / in_pParams->fRatio - 1.0f;
    float fAttack = m_fAttackCoeff;

    if (in_pParams->fRelease != m_fCachedRelease) {
        m_fCachedRelease = in_pParams->fRelease;
        m_fReleaseCoeff = (float)exp(-2.2 / ((double)m_uSampleRate * (double)in_pParams->fRelease));
    }
    float fRelease = m_fReleaseCoeff;
    unsigned int uLookAhead = m_uLookAheadFrames;
    unsigned int eResult = 0x2d;

    if (in_bNoMoreData && io_pBuf->uValidFrames < io_pBuf->uMaxFrames) {
        unsigned int uValid = io_pBuf->uValidFrames;
        unsigned int uMax = io_pBuf->uMaxFrames;
        unsigned int uNewValid = m_uTailFrames + uValid;
        if (uNewValid >= uMax) {
            uNewValid = uMax;
        }
        io_pBuf->uValidFrames = uNewValid;
        m_uTailFrames -= (uNewValid - uValid);
        if (m_uTailFrames == 0) {
            eResult = 0x11;
        }
    } else {
        m_uTailFrames = uLookAhead;
    }

    for (unsigned int uCh = 0; uCh < m_uNumChannels; ++uCh) {
        float* pBuf = io_pBuf->ppChannels[m_pChannelMap[uCh]];
        unsigned int uFrames = io_pBuf->uValidFrames;
        float* pEnd = pBuf + uFrames;

        float fGainDb = m_pChanState[uCh].fGainDb;
        float fPeak = m_pChanState[uCh].fPeak;
        unsigned int uHold = m_pChanState[uCh].uPeakHold;

        float* pDelayStart = m_pDelayLines[uCh].pStart;
        float* pDelayEnd = m_pDelayLines[uCh].pEnd;
        float* pDelayCur = m_pDelayLines[uCh].pCur;

        if (m_bFirstBlock) {
            unsigned int uScan = uFrames;
            if (uLookAhead < uScan) uScan = uLookAhead;
            unsigned int i = 0;
            for (; (int)i < (int)uScan - 3; i += 4) {
                float a0 = (float)fabs((double)pBuf[i]);
                if (a0 >= fPeak) { fPeak = a0; uHold = uScan - i; }
                float a1 = (float)fabs((double)pBuf[i + 1]);
                if (a1 >= fPeak) { fPeak = a1; uHold = uScan - i - 1; }
                float a2 = (float)fabs((double)pBuf[i + 2]);
                if (a2 >= fPeak) { fPeak = a2; uHold = uScan - i - 2; }
                float a3 = (float)fabs((double)pBuf[i + 3]);
                if (a3 >= fPeak) { fPeak = a3; uHold = uScan - i - 3; }
            }
            for (; i < uScan; ++i) {
                float a = (float)fabs((double)pBuf[i]);
                if (a >= fPeak) { fPeak = a; uHold = uScan - i; }
            }
            if (uCh == m_uNumChannels - 1) {
                m_bFirstBlock = false;
            }
        }

        while (pBuf < pEnd) {
            int nToWrap = (int)(pDelayEnd - pDelayCur);
            int nRem = (int)(pEnd - pBuf);
            int nCount = nRem < nToWrap ? nRem : nToWrap;

            while (nCount > 0) {
                float fIn = *pBuf;
                float fDelayed = *pDelayCur;
                *pDelayCur++ = fIn;
                float fAbs = (float)fabs((double)fIn);

                if (uHold == 0 || fAbs > fPeak) {
                    uHold = uLookAhead;
                    fPeak = fAbs;
                } else {
                    --uHold;
                }

                unsigned int uBits = *(unsigned int*)&fPeak;
                unsigned int uMant = uBits | 0x3f800000;
                float fMant = *(float*)&uMant;
                float fZ = (fMant - 1.0f) / (fMant + 1.0f);
                float fLogMant = (fZ * fZ * 0.33333334f + 1.0f) * fZ;
                unsigned int uExp = (uBits >> 23) & 0xff;
                float fDb = (((float)uExp - 127.0f) * 0.6931472f + fLogMant + fLogMant) * 8.68589f - fThresh;

                float fOver = fDb > 0.0f ? fDb : 0.0f;
                float fCoeff = (fOver - fGainDb < 0.0f) ? fRelease : fAttack;
                fGainDb = (fGainDb - fOver) * fCoeff + fOver;

                float fGainRed = fGainDb * fRatioFactor;
                float fLinGain;
                if (fGainRed <= -96.3f) {
                    fLinGain = 0.0f;
                } else if (fGainRed >= 0.0f) {
                    fLinGain = 1.0f;
                } else {
                    float fIdx = fGainRed + 97.0f;
                    unsigned int uIdx = (unsigned int)(fIdx - 0.5f);
                    float fFrac = fIdx - (float)uIdx;
                    fLinGain = (1.0f - fFrac) * g_aDbToLinTable[uIdx] + fFrac * g_aDbToLinTable[uIdx + 1];
                }

                *pBuf++ = fLinGain * fDelayed;
                --nCount;
            }
            if (pDelayCur == pDelayEnd) {
                pDelayCur = pDelayStart;
            }
        }

        m_pChanState[uCh].fGainDb = fGainDb;
        m_pChanState[uCh].fPeak = fPeak;
        m_pChanState[uCh].uPeakHold = uHold;
        m_pDelayLines[uCh].pCur = pDelayCur;
        m_pDelayLines[uCh].pEnd = pDelayEnd;
        m_pDelayLines[uCh].pStart = pDelayStart;
    }

    return eResult;
}
