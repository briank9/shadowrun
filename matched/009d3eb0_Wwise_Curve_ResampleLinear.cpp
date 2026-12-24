// STATUS: MATCH
// DOES: [Audio] Linear resampler for two separate channels with a pitch ramp of 1024 frames.
// FUNCTION: 009d3eb0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <xmmintrin.h>

struct AkAudioBuffer {
    float* pData;
    unsigned short pad04;
    unsigned short uValidFrames; // 0x06
    unsigned short uMaxFrames;   // 0x08, distance between the channels
    float* Channel(unsigned int i) const { return pData + i * uMaxFrames; }
};
struct ResampState {
    float fLastSample[2]; // 0x00
    float fPhase;         // 0x08
    float fFrac;          // 0x0c
    float fPitchInc;      // 0x10
    unsigned int pad14;
    float fPitchDelta;    // 0x18
    unsigned int uRampCount; // 0x1c
    unsigned int pad20;
    unsigned char pad24;
    unsigned char bRampDone; // 0x25
};
extern unsigned int g_uSavedRounding; // 0x195b438
static __forceinline int FloorToInt(float f) {
    return _mm_cvtss_si32(_mm_load_ss(&f));
}
struct Resampler {
    ResampState* m_pState; // 0x00
    int pad04[2];
    float m_fRatio;        // 0x0c
    unsigned int m_uOutOffset; // 0x10
    unsigned int m_uInOffset;  // 0x14
    int Resample2(AkAudioBuffer* in_pIn, AkAudioBuffer* io_pOut, unsigned int in_uOutFrames);
};

int Resampler::Resample2(AkAudioBuffer* in_pIn, AkAudioBuffer* io_pOut, unsigned int in_uOutFrames) {
    _mm_setcsr((_mm_getcsr() & ~0x4000) | 0x2000);
    unsigned int uInFrames = in_pIn->uValidFrames;
    float* pIn = in_pIn->pData + m_uInOffset;
    float* pInR = pIn + in_pIn->uMaxFrames;
    unsigned int uOutRem = in_uOutFrames - m_uOutOffset;
    float* pOut = io_pOut->pData + m_uOutOffset;
    float* pOutR = pOut + io_pOut->uMaxFrames;
    float* pOutEnd = pOut + uOutRem;
    float* pOutStart = pOut;
    float fPhase = m_pState->fPhase;
    float fDelta = m_pState->fPitchDelta;
    float fStep = m_fRatio;
    unsigned int uRamp = m_pState->uRampCount;
    int iIdx0 = FloorToInt(fPhase);
    int iNext = iIdx0 + 1;
    float fFrac = fPhase - (float)iIdx0;
    float fLast = m_pState->fLastSample[0];
    float fLastR = m_pState->fLastSample[1];
    while (iNext == 0 && pOut < pOutEnd) {
        if (uRamp < 0x400) { fStep += fDelta; ++uRamp; }
        float a = (pIn[iNext] - fLast) * fFrac + fLast;
        float b = (pInR[iNext] - fLastR) * fFrac + fLastR;
        *pOut++ = a;
        *pOutR++ = b;
        fPhase += fStep;
        iIdx0 = FloorToInt(fPhase);
        iNext = iIdx0 + 1;
        fFrac = fPhase - (float)iIdx0;
    }
    while (iNext < (int)uInFrames && pOut < pOutEnd) {
        if (uRamp < 0x400) { fStep += fDelta; ++uRamp; }
        fLast = pIn[iIdx0];
        fLastR = pInR[iIdx0];
        float b = pInR[iNext];
        float a = pIn[iNext];
        *pOut++ = (a - fLast) * fFrac + fLast;
        *pOutR++ = (b - fLastR) * fFrac + fLastR;
        fPhase += fStep;
        iIdx0 = FloorToInt(fPhase);
        iNext = iIdx0 + 1;
        fFrac = fPhase - (float)iIdx0;
    }

    unsigned int uConsumed = (iNext < (int)uInFrames) ? (unsigned int)iNext : uInFrames;
    if (uConsumed != 0) {
        *(unsigned int*)&m_pState->fLastSample[0] = *(unsigned int*)&pIn[uConsumed - 1];
        *(unsigned int*)&m_pState->fLastSample[1] = *(unsigned int*)&pInR[uConsumed - 1];
    }
    m_pState->fPhase = fPhase - (float)uConsumed;
    m_pState->fFrac = fFrac;
    m_pState->uRampCount = uRamp;
    if (uRamp == 0x400)
        m_pState->bRampDone = 1;
    m_fRatio = fStep;
    m_pState->fPitchInc = fStep;

    unsigned int uProduced = (unsigned int)(pOut - pOutStart);
    in_pIn->uValidFrames -= (unsigned short)uConsumed;
    io_pOut->uValidFrames = (unsigned short)(m_uOutOffset + uProduced);

    _mm_setcsr((_mm_getcsr() & ~0x6000) | g_uSavedRounding);

    if (uConsumed == uInFrames)
        m_uInOffset = 0;
    else
        m_uInOffset += uConsumed;

    if (uProduced == uOutRem) {
        m_uOutOffset = 0;
        return 0x2d;
    }
    m_uOutOffset += uProduced;
    return 0x2b;
}
