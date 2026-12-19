// STATUS: 36.3%
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 0x009d43e0

#include <xmmintrin.h>

extern unsigned int g_uSavedRoundMode;

struct AkAudioBuffer {
    float* pData;
    unsigned short u04;
    unsigned short uValidFrames;
    unsigned short uMaxFrames;
};

struct ResampleState {
    float fLastL;
    float fLastR;
    float fCurrentIndex;
    float fCurrentFrac;
};

struct Resampler {
    ResampleState* m_pState;
    unsigned long u04;
    unsigned long u08;
    float m_fPitch;
    unsigned long m_uOutFrameOffset;
    unsigned long m_uInFrameOffset;

    int Resample_LinearFloatBuffer(AkAudioBuffer* in_pIn, AkAudioBuffer* io_pOut, unsigned long in_uRequestedSize);
};

static __forceinline int FloorToInt(float f) {
    return _mm_cvtss_si32(_mm_load_ss(&f));
}

int Resampler::Resample_LinearFloatBuffer(AkAudioBuffer* in_pIn, AkAudioBuffer* io_pOut, unsigned long in_uRequestedSize) {
    _MM_SET_ROUNDING_MODE(_MM_ROUND_DOWN);

    unsigned long uInFrames = in_pIn->uValidFrames;
    float fPitch = m_fPitch;
    ResampleState* pState = m_pState;
    float fCur = pState->fCurrentIndex;
    float* pfInL = in_pIn->pData + m_uInFrameOffset;
    unsigned long uInMax = in_pIn->uMaxFrames;
    unsigned long uOutFrames = in_uRequestedSize - m_uOutFrameOffset;
    float fLastR = pState->fLastR;
    float* pfInR = pfInL + uInMax;

    float* pfOutStart = io_pOut->pData + m_uOutFrameOffset;
    float* pfOutL = pfOutStart;
    float* pfOutR = pfOutL + io_pOut->uMaxFrames;
    float* pfOutEnd = pfOutL + uOutFrames;

    int iCur = FloorToInt(fCur);
    float fNext = fPitch + fCur;
    int iNext = FloorToInt(fNext);
    int iNextIdx = iCur + 1;
    float fFrac = fCur - (float)iCur;
    float fLastL = pState->fLastL;

    while (iNextIdx == 0 && pfOutL < pfOutEnd) {
        float fValR = pfInR[iNextIdx];
        float fValL = pfInL[iNextIdx];
        float fDiffL = (fValL - fLastL) * fFrac;
        float fDiffR = (fValR - fLastR) * fFrac;
        *pfOutL++ = fDiffL + fLastL;
        *pfOutR++ = fDiffR + fLastR;

        fCur = fNext;
        fFrac = fCur - (float)iNext;
        iCur = iNext;
        iNextIdx = iNext + 1;
        fNext = fPitch + fCur;
        iNext = FloorToInt(fNext);
    }

    while (iNextIdx < (int)uInFrames && pfOutL < pfOutEnd) {
        float fPrevL = pfInL[iCur];
        float fPrevR = pfInR[iCur];
        float fValR = pfInR[iNextIdx];
        float fValL = pfInL[iNextIdx];

        *pfOutL = (fValL - fPrevL) * fFrac + fPrevL;
        *pfOutR = (fValR - fPrevR) * fFrac + fPrevR;
        pfOutL++;
        pfOutR++;

        fCur = fPitch + fCur;
        fFrac = fCur - (float)iNext;
        iCur = iNext;
        iNextIdx = iNext + 1;
        fNext = fPitch + fCur;
        iNext = FloorToInt(fNext);
    }

    unsigned long uConsumed = (iNextIdx >= (int)uInFrames) ? uInFrames : (unsigned long)iNextIdx;
    if (uConsumed != 0) {
        m_pState->fLastL = pfInL[uConsumed - 1];
        m_pState->fLastR = pfInR[uConsumed - 1];
    }

    m_pState->fCurrentIndex = fCur - (float)uConsumed;
    m_pState->fCurrentFrac = fFrac;

    in_pIn->uValidFrames -= (unsigned short)uConsumed;
    unsigned long uProduced = (unsigned long)(pfOutL - pfOutStart);
    io_pOut->uValidFrames = (unsigned short)(m_uOutFrameOffset + uProduced);

    _MM_SET_ROUNDING_MODE(g_uSavedRoundMode);

    if (uConsumed == uInFrames) {
        m_uInFrameOffset = 0;
    } else {
        m_uInFrameOffset += uConsumed;
    }

    if (uProduced == uOutFrames) {
        m_uOutFrameOffset = 0;
        return 0x2d;
    } else {
        m_uOutFrameOffset += uProduced;
        return 0x2b;
    }
}
