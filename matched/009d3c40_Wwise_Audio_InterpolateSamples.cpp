// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Changes the pitch of one channel of samples while the pitch itself moves evenly to a new value; values between two samples are interpolated.
// NAME: Wwise::Pitch_InterpolateMonoRamp
// FUNCTION: 009d3c40
// COMPILER: 1310
#include <xmmintrin.h>

extern unsigned int g_uSavedRounding;

static __forceinline int FloorToInt(float f) {
    return _mm_cvtss_si32(_mm_load_ss(&f));
}

struct AudioBuf {
    float* pData;
    unsigned short pad04;
    unsigned short uValidFrames;
};

struct PitchState {
    float fLastSample;
    unsigned int pad04;
    float fPhase;
    float fFrac;
    float fPitchInc;
    unsigned int pad14;
    float fPitchDelta;
    unsigned int uRampCount;
    unsigned int pad20;
    unsigned char pad24;
    unsigned char bRampDone;
};

struct Resampler {
    PitchState* pState;
    unsigned int pad04;
    unsigned int pad08;
    float fCurPitch;
    unsigned int uOutOffset;
    unsigned int uInOffset;

    int Audio_InterpolateSamples(AudioBuf* pIn, AudioBuf* pOut, unsigned int uMaxFrames);
};

int Resampler::Audio_InterpolateSamples(AudioBuf* pIn, AudioBuf* pOut, unsigned int uMaxFrames) {
    _mm_setcsr((_mm_getcsr() & ~0x4000) | 0x2000);

    unsigned int uInFrames = pIn->uValidFrames;
    float* pSrc = pIn->pData + uInOffset;
    unsigned int uOutRem = uMaxFrames - uOutOffset;
    float* pDst = pOut->pData + uOutOffset;
    float* pDstEnd = pDst + uOutRem;
    float* pDstStart = pDst;
    float fPhase = pState->fPhase;
    float fDelta = pState->fPitchDelta;
    float fPitch = fCurPitch;
    unsigned int uRamp = pState->uRampCount;

    int iIdx = FloorToInt(fPhase);
    int iNext = iIdx + 1;
    float fFrac = fPhase - (float)iIdx;
    float fLast = pState->fLastSample;

    while (iNext == 0 && pDst < pDstEnd) {
        if (uRamp < 0x400) {
            fPitch += fDelta;
            ++uRamp;
        }
        *pDst++ = (pSrc[iNext] - fLast) * fFrac + fLast;
        fPhase += fPitch;
        iIdx = FloorToInt(fPhase);
        iNext = iIdx + 1;
        fFrac = fPhase - (float)iIdx;
    }

    while (iNext < (int)uInFrames && pDst < pDstEnd) {
        if (uRamp < 0x400) {
            fPitch += fDelta;
            ++uRamp;
        }
        float s0 = pSrc[iIdx];
        *pDst++ = (pSrc[iNext] - s0) * fFrac + s0;
        fPhase += fPitch;
        iIdx = FloorToInt(fPhase);
        iNext = iIdx + 1;
        fFrac = fPhase - (float)iIdx;
    }

    unsigned int uUsed = (iNext < (int)uInFrames) ? (unsigned int)iNext : uInFrames;
    if (uUsed != 0)
        *(unsigned int*)&pState->fLastSample = *(unsigned int*)&pSrc[uUsed - 1];
    pState->fPhase = fPhase - (float)uUsed;
    pState->fFrac = fFrac;
    pState->uRampCount = uRamp;
    if (uRamp == 0x400)
        pState->bRampDone = 1;
    fCurPitch = fPitch;
    pState->fPitchInc = fPitch;

    unsigned int uOutDone = (unsigned int)(pDst - pDstStart);
    pIn->uValidFrames -= (unsigned short)uUsed;
    pOut->uValidFrames = (unsigned short)(uOutOffset + uOutDone);

    _mm_setcsr((_mm_getcsr() & ~0x6000) | g_uSavedRounding);

    if (uUsed == uInFrames)
        uInOffset = 0;
    else
        uInOffset += uUsed;

    if (uOutDone == uOutRem) {
        uOutOffset = 0;
        return 0x2d;
    }
    uOutOffset += uOutDone;
    return 0x2b;
}
