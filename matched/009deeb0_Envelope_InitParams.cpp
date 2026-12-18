// FUNCTION: 009deeb0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>

typedef unsigned int uint32;
typedef unsigned char uint8;

struct DelayParams {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    uint8 pad4[0x1c];
    float fFeedback;    // +0x20
    float fWetDryMix;   // +0x24
    float fOutputLevel; // +0x28
    uint8 bFeedbackEnabled; // +0x2c
};

struct Ramp {
    float fStep;        // +0x00
    float fInc;         // +0x04
    float fTarget;      // +0x08
    float fCurrent;     // +0x0c
    uint32 uCount;      // +0x10
    uint32 uRampLen;    // +0x14

    void SetTarget(float fNewTarget) {
        fTarget = fNewTarget;
        float fDiff = fNewTarget - fCurrent;
        uCount = 0;
        uRampLen = (uint32)(fabsf(fDiff) / fStep);
        fInc = (fDiff > 0.0f) ? fStep : -fStep;
    }

    float Tick() {
        if (uCount < uRampLen) {
            ++uCount;
            fCurrent += fInc;
        } else {
            fCurrent = fTarget;
        }
        return fCurrent;
    }
};

struct AudioBuf {
    float** ppChannels;
    uint32 uMaxFrames;
    uint32 uValidFrames;
};

struct CAkDelayFX {
    uint8 pad0[0x04];
    DelayParams* pParams;   // +0x04
    uint8 pad8[0x08];
    uint32 uDelayLen;       // +0x10
    float* pDelayStart;     // +0x14
    float* pDelayCur;       // +0x18
    float* pDelayEnd;       // +0x1c
    uint8 pad20[0x04];
    uint32 uTailFrames;     // +0x24
    float fLastFeedback;    // +0x28
    uint8 bResetTail;       // +0x2c
    uint8 bLastEOF;         // +0x2d
    uint8 pad2e[0x06];
    Ramp gainRamp;          // +0x34
    Ramp mixRamp;           // +0x4c
    Ramp fbRamp;            // +0x64

    int Execute(AudioBuf* io_pBuffer, uint8 in_bEOF);
};

int CAkDelayFX::Execute(AudioBuf* io_pBuffer, uint8 in_bEOF) {
    pParams->Lock();
    uint8 bFb = pParams->bFeedbackEnabled;
    pParams->Unlock();

    pParams->Lock();
    float fOutDb = pParams->fOutputLevel;
    pParams->Unlock();

    float fOutLin = (float)pow(10.0, (double)(fOutDb * 0.05f));
    gainRamp.SetTarget(fOutLin);

    pParams->Lock();
    float fMix = pParams->fWetDryMix;
    pParams->Unlock();
    mixRamp.SetTarget(fMix);

    float fFb = 0.0f;
    if (bFb) {
        pParams->Lock();
        fFb = pParams->fFeedback;
        pParams->Unlock();
        fFb *= 0.01f;
    }
    fbRamp.SetTarget(fFb);

    float* pL = io_pBuffer->ppChannels[0];
    float* pR = io_pBuffer->ppChannels[1];
    uint32 uFrames = io_pBuffer->uValidFrames;
    uint32 uMaxFrames = io_pBuffer->uMaxFrames;

    while (uFrames != 0) {
        float fGain = gainRamp.Tick();
        float fCurMix = mixRamp.Tick();
        float fCurFb = fbRamp.Tick();

        float fDryRatio = (100.0f - fCurMix) * 0.01f;
        float fWetRatio = 1.0f - fDryRatio;

        float fInL = *pL;
        float fDelL = *pDelayCur;
        *pL = (fDelL * fWetRatio + fInL * fDryRatio) * fGain;
        *pDelayCur = fDelL * fCurFb + fInL;
        ++pDelayCur;

        float fDelR = *pDelayCur;
        float fInR = *pR;
        *pR = (fDelR * fWetRatio + fInR * fDryRatio) * fGain;
        *pDelayCur = fDelR * fCurFb + fInR;
        ++pDelayCur;

        ++pL;
        ++pR;
        if (pDelayCur == pDelayEnd) {
            pDelayCur = pDelayStart;
        }
        --uFrames;
    }

    uint32 uOutFrames = io_pBuffer->uValidFrames;
    int eResult = 0x2d;

    if (in_bEOF) {
        pParams->Lock();
        float fCurFb = pParams->fFeedback;
        pParams->Unlock();
        fCurFb *= 0.01f;

        if (bFb && fCurFb != 0.0f) {
            if (fCurFb != fLastFeedback || !bLastEOF) {
                float fDb = (float)(log10((double)fCurFb) * 20.0f);
                float fScale = (fDb < -0.6f) ? (-60.0f / fDb) : 100.0f;
                uTailFrames = (uint32)((float)uDelayLen * fScale);
                fLastFeedback = fCurFb;
            }
            uint32 uRem = uMaxFrames - uOutFrames;
            if (uTailFrames < uRem) uRem = uTailFrames;
            uOutFrames += uRem;
            while (uRem != 0) {
                float fGain = gainRamp.Tick();
                float fCurMix = mixRamp.Tick();
                float fFbVal = fbRamp.Tick();
                float fWetRatio = 1.0f - (100.0f - fCurMix) * 0.01f;

                float fDelL = *pDelayCur;
                *pL = fDelL * fWetRatio * fGain;
                *pDelayCur = fDelL * fFbVal;
                ++pDelayCur;

                float fDelR = *pDelayCur;
                *pR = fDelR * fWetRatio * fGain;
                *pDelayCur = fDelR * fFbVal;
                ++pDelayCur;

                ++pL;
                ++pR;
                --uTailFrames;
                if (pDelayCur == pDelayEnd) {
                    pDelayCur = pDelayStart;
                }
                --uRem;
            }
        } else {
            if (bResetTail == 1 || !bLastEOF) {
                uTailFrames = uDelayLen;
                bResetTail = 0;
            }
            uint32 uRem = uMaxFrames - uOutFrames;
            if (uTailFrames < uRem) uRem = uTailFrames;
            uOutFrames += uRem;
            while (uRem != 0) {
                float fGain = gainRamp.Tick();
                float fCurMix = mixRamp.Tick();
                fbRamp.Tick();
                float fWetRatio = 1.0f - (100.0f - fCurMix) * 0.01f;

                *pL = (*pDelayCur++) * fWetRatio * fGain;
                *pR = (*pDelayCur++) * fWetRatio * fGain;
                ++pL;
                ++pR;
                --uTailFrames;
                if (pDelayCur == pDelayEnd) {
                    pDelayCur = pDelayStart;
                }
                --uRem;
            }
        }

        if (uTailFrames == 0) {
            eResult = 0x11;
        }
    }

    io_pBuffer->uValidFrames = uOutFrames;
    bLastEOF = in_bEOF;
    return eResult;
}
