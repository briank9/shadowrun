// STATUS: 17.0% - unneeded volatile removed; NOFILE draft with cl 13.10 _mm_getcsr/_mm_setcsr/_mm_cvt_ss2si)
// FUNCTION: 009d3c40
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <xmmintrin.h>

extern unsigned int g_mxcsrRestore;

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
    unsigned int uMx = _mm_getcsr();
    uMx = (uMx & 0xffffbfff) | 0x2000;
    _mm_setcsr(uMx);

    unsigned int uInFrames = pIn->uValidFrames;
    float fPitch = fCurPitch;
    float* pSrc = pIn->pData + uInOffset;
    uMaxFrames -= uOutOffset;
    float* pDstStart = pOut->pData + uOutOffset;
    float* pDstEnd = pDstStart + uMaxFrames;

    PitchState* ps = pState;
    float fPhase = ps->fPhase;
    float fDelta = ps->fPitchDelta;
    unsigned int uRamp = ps->uRampCount;

    float fTmp = fPhase;
    int iIdx = _mm_cvt_ss2si(_mm_load_ss((const float*)&fTmp));
    int iNext = iIdx + 1;
    float fFrac = fPhase - (float)iIdx;
    float fLast = ps->fLastSample;
    float* pDst = pDstStart;

    if (iNext == 0) {
        do {
            if (pDst >= pDstEnd) break;
            if (uRamp < 0x400) {
                uRamp++;
                fPitch += fDelta;
            }
            float fOut = (pSrc[iNext] - fLast) * fFrac + fLast;
            fPhase += fPitch;
            fTmp = fPhase;
            iIdx = _mm_cvt_ss2si(_mm_load_ss((const float*)&fTmp));
            *pDst++ = fOut;
            iNext = iIdx + 1;
            fFrac = fPhase - (float)iIdx;
        } while (iNext == 0);
    }

    if (iNext < (int)uInFrames) {
        do {
            if (pDst >= pDstEnd) {
                if (iNext < (int)uInFrames) goto done;
                break;
            }
            if (uRamp < 0x400) {
                uRamp++;
                fPitch += fDelta;
            }
            float fS0 = pSrc[iIdx];
            float fOut = (pSrc[iNext] - fS0) * fFrac + fS0;
            fPhase += fPitch;
            fTmp = fPhase;
            iIdx = _mm_cvt_ss2si(_mm_load_ss((const float*)&fTmp));
            *pDst++ = fOut;
            iNext = iIdx + 1;
            fFrac = fPhase - (float)iIdx;
        } while (iNext < (int)uInFrames);
    }
    iNext = (int)uInFrames;

done:
    if (iNext != 0) {
        pState->fLastSample = pSrc[iNext - 1];
    }
    float fUsed = (float)(unsigned int)iNext;
    pState->fPhase = fPhase - fUsed;
    pState->fFrac = fFrac;
    pState->uRampCount = uRamp;
    if (uRamp == 0x400) {
        pState->bRampDone = 1;
    }
    fCurPitch = fPitch;
    pState->fPitchInc = fPitch;
    pIn->uValidFrames -= (unsigned short)iNext;
    unsigned int uOutDone = (unsigned int)(pDst - pDstStart);
    pOut->uValidFrames = (unsigned short)(uOutOffset + uOutDone);

    unsigned int uRestore = (_mm_getcsr() & 0xffff9fff) | g_mxcsrRestore;
    _mm_setcsr(uRestore);

    if ((unsigned int)iNext == uInFrames) {
        uInOffset = 0;
    } else {
        uInOffset += (unsigned int)iNext;
    }
    if (uOutDone == uMaxFrames) {
        uOutOffset = 0;
        return 0x2d;
    }
    uOutOffset += uOutDone;
    return 0x2b;
}
