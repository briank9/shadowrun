// STATUS: MATCH
// DOES: [Audio] Linear resampler for two separate channels at a constant ratio.
// FUNCTION: 009d43e0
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
    float fStep = m_fRatio;
    int iIdx0 = FloorToInt(fPhase);
    float fNext = fPhase + fStep;
    int iIdx1 = FloorToInt(fNext);
    int iNext = iIdx0 + 1;
    float fFrac = fPhase - (float)iIdx0;

    float fLast = m_pState->fLastSample[0];
    float fLastR = m_pState->fLastSample[1];
    while (iNext == 0 && pOut < pOutEnd) {
        float a = (pIn[iNext] - fLast) * fFrac + fLast;
        float b = (pInR[iNext] - fLastR) * fFrac + fLastR;
        *pOut++ = a;
        *pOutR++ = b;
        fPhase += fStep;
        iNext = iIdx1 + 1;
        fFrac = fPhase - (float)iIdx1;
        iIdx0 = iIdx1;
        iIdx1 = FloorToInt(fPhase + fStep);
    }

    while (iNext < (int)uInFrames && pOut < pOutEnd) {
        float s0 = pIn[iIdx0];
        float s1 = pInR[iIdx0];
        float b = pInR[iNext];
        float a = pIn[iNext];
        *pOut++ = (a - s0) * fFrac + s0;
        *pOutR++ = (b - s1) * fFrac + s1;
        fPhase += fStep;
        fFrac = fPhase - (float)iIdx1;
        iNext = iIdx1 + 1;
        iIdx0 = iIdx1;
        iIdx1 = FloorToInt(fPhase + fStep);
    }

    unsigned int uConsumed = (iNext < (int)uInFrames) ? (unsigned int)iNext : uInFrames;
    if (uConsumed != 0) {
        *(unsigned int*)&m_pState->fLastSample[0] = *(unsigned int*)&pIn[uConsumed - 1];
        *(unsigned int*)&m_pState->fLastSample[1] = *(unsigned int*)&pInR[uConsumed - 1];
    }
    m_pState->fPhase = fPhase - (float)uConsumed;
    m_pState->fFrac = fFrac;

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
