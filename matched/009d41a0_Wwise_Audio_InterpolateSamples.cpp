// STATUS: MATCH
// MXCSR round-down + cvtss2si floor, two loops; fPhase/fStep defined AFTER pOutStart (13.10 orders addss roles and spill stores by local definition order)
// FUNCTION: 0x009d41a0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Changes the pitch of one channel of samples by a constant factor; values between two samples are interpolated.
// NAME: Wwise::Pitch_InterpolateMono

#include <xmmintrin.h>

struct AkAudioBuffer {
    float* pData;
    unsigned short pad04;
    unsigned short uValidFrames; // 0x06
};

struct ResampState {
    float fLastSample; // 0x00
    float pad04;
    float fPhase;      // 0x08
    float fFrac;       // 0x0c
};

extern unsigned int g_uSavedRounding;

static __forceinline int FloorToInt(float f) {
    return _mm_cvtss_si32(_mm_load_ss(&f));
}

struct Resampler {
    ResampState* m_pState; // 0x00
    int pad04[2];
    float m_fRatio;        // 0x0c
    unsigned int m_uOutOffset; // 0x10
    unsigned int m_uInOffset;  // 0x14

    int Audio_InterpolateSamples(AkAudioBuffer* in_pIn, AkAudioBuffer* io_pOut, unsigned int in_uOutFrames);
};

int Resampler::Audio_InterpolateSamples(AkAudioBuffer* in_pIn, AkAudioBuffer* io_pOut, unsigned int in_uOutFrames) {
    _mm_setcsr((_mm_getcsr() & ~0x4000) | 0x2000);

    unsigned int uInFrames = in_pIn->uValidFrames;
    float* pIn = in_pIn->pData + m_uInOffset;
    unsigned int uOutRem = in_uOutFrames - m_uOutOffset;
    float* pOut = io_pOut->pData + m_uOutOffset;
    float* pOutEnd = pOut + uOutRem;
    float* pOutStart = pOut;
    float fPhase = m_pState->fPhase;
    float fStep = m_fRatio;

    int iIdx0 = FloorToInt(fPhase);
    int iIdx1 = FloorToInt(fPhase + fStep);
    int iNext = iIdx0 + 1;
    float fFrac = fPhase - (float)iIdx0;
    float fLast = m_pState->fLastSample;

    while (iNext == 0 && pOut < pOutEnd) {
        *pOut++ = (pIn[iNext] - fLast) * fFrac + fLast;
        fPhase += fStep;
        iNext = iIdx1 + 1;
        fFrac = fPhase - (float)iIdx1;
        iIdx0 = iIdx1;
        iIdx1 = FloorToInt(fPhase + fStep);
    }

    while (iNext < (int)uInFrames && pOut < pOutEnd) {
        float s0 = pIn[iIdx0];
        *pOut++ = (pIn[iNext] - s0) * fFrac + s0;
        fPhase += fStep;
        fFrac = fPhase - (float)iIdx1;
        iNext = iIdx1 + 1;
        iIdx0 = iIdx1;
        iIdx1 = FloorToInt(fPhase + fStep);
    }

    unsigned int uConsumed = (iNext < (int)uInFrames) ? (unsigned int)iNext : uInFrames;
    if (uConsumed != 0)
        *(unsigned int*)&m_pState->fLastSample = *(unsigned int*)&pIn[uConsumed - 1];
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
