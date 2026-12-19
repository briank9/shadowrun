// STATUS: 36.9%
// FUNCTION: 0x009de910
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>

typedef unsigned int AkUInt32;
typedef int AkInt32;
typedef unsigned char AkUInt8;

struct DelayParams {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void LockParams() = 0;
    virtual void UnlockParams() = 0;

    AkUInt8 pad[0x1c];
    float fFeedback;        // +0x20
    float fWetDryMix;       // +0x24
    float fOutputLevel;     // +0x28
    bool bFeedbackEnabled;  // +0x2c

    bool GetFeedbackEnabled() {
        LockParams();
        bool b = bFeedbackEnabled;
        UnlockParams();
        return b;
    }
    float GetOutputLevel() {
        LockParams();
        float f = fOutputLevel;
        UnlockParams();
        return f;
    }
    float GetWetDryMix() {
        LockParams();
        float f = fWetDryMix;
        UnlockParams();
        return f;
    }
    float GetFeedback() {
        LockParams();
        float f = fFeedback;
        UnlockParams();
        return f;
    }
};

struct AkRamp {
    float fIncrement;    // +0x00
    float fCurInc;       // +0x04
    float fTarget;       // +0x08
    float fCurrent;      // +0x0c
    AkUInt32 uStepCount; // +0x10
    AkUInt32 uNumSteps;  // +0x14

    void SetTarget(float fNewTarget) {
        fTarget = fNewTarget;
        uStepCount = 0;
        float fDiff = fNewTarget - fCurrent;
        uNumSteps = (AkUInt32)(fabsf(fDiff) / fIncrement);
        fCurInc = (fDiff > 0.0f) ? fIncrement : -fIncrement;
    }

    float Tick() {
        if (uStepCount >= uNumSteps) {
            fCurrent = fTarget;
        } else {
            ++uStepCount;
            fCurrent += fCurInc;
        }
        return fCurrent;
    }
};

struct AkAudioBuffer {
    float** ppData;
    AkUInt32 uMaxFrames;
    AkUInt32 uValidFrames;
};

struct DelayFX {
    AkUInt32 pad0;
    DelayParams* m_pParams;        // +0x04
    AkUInt32 pad1[2];
    AkUInt32 m_uDelayLength;       // +0x10
    float* m_pfDelayStart;         // +0x14
    float* m_pfDelayCur;           // +0x18
    float* m_pfDelayEnd;           // +0x1c
    AkUInt32 pad2;
    AkUInt32 m_uTailRemaining;     // +0x24
    float m_fPrevFeedback;         // +0x28
    bool m_bResetTail;             // +0x2c
    bool m_bPrevEOF;               // +0x2d
    AkUInt8 pad3[6];
    AkRamp m_GainRamp;             // +0x34
    AkRamp m_WetDryRamp;           // +0x4c
    AkRamp m_FeedbackRamp;         // +0x64

    AkInt32 Envelope_ComputeParams(AkAudioBuffer* pBuf, bool bEOF);
};

AkInt32 DelayFX::Envelope_ComputeParams(AkAudioBuffer* pBuf, bool bEOF) {
    bool bFeedbackEnabled = m_pParams->GetFeedbackEnabled();
    float fGainDb = m_pParams->GetOutputLevel();
    float fGainLin = (float)pow(10.0, (double)(fGainDb * 0.05f));
    m_GainRamp.SetTarget(fGainLin);

    float fWetDry = m_pParams->GetWetDryMix();
    m_WetDryRamp.SetTarget(fWetDry);

    float fFeedback = 0.0f;
    if (bFeedbackEnabled) {
        fFeedback = m_pParams->GetFeedback() * 0.01f;
    }
    m_FeedbackRamp.SetTarget(fFeedback);

    float* pfBuf = pBuf->ppData[0];
    AkUInt32 uValid = pBuf->uValidFrames;
    AkUInt32 uMax = pBuf->uMaxFrames;

    while (uValid--) {
        float fGain = m_GainRamp.Tick();
        float fWet = m_WetDryRamp.Tick();
        float fFb = m_FeedbackRamp.Tick();
        float fIn = *pfBuf;
        float fDel = *m_pfDelayCur;
        float fDryMix = (100.0f - fWet) * 0.01f;
        float fWetMix = 1.0f - fDryMix;
        *pfBuf = (fWetMix * fDel + fIn * fDryMix) * fGain;
        *m_pfDelayCur = fDel * fFb + fIn;
        ++pfBuf;
        ++m_pfDelayCur;
        if (m_pfDelayCur == m_pfDelayEnd) {
            m_pfDelayCur = m_pfDelayStart;
        }
    }

    AkUInt32 uOutFrames = pBuf->uValidFrames;
    AkInt32 eResult = 0x2d;

    if (bEOF) {
        float fFbTail = m_pParams->GetFeedback() * 0.01f;
        if (bFeedbackEnabled && fFbTail != 0.0f) {
            if (fFbTail != m_fPrevFeedback || !m_bPrevEOF) {
                float fDb = 20.0f * log10f(fFbTail);
                float fFactor = (fDb < -0.6f) ? (-60.0f / fDb) : 100.0f;
                m_uTailRemaining = (AkUInt32)((float)m_uDelayLength * fFactor);
                m_fPrevFeedback = fFbTail;
            }
            AkUInt32 uRem = uMax - uOutFrames;
            if (m_uTailRemaining < uRem) {
                uRem = m_uTailRemaining;
            }
            uOutFrames += uRem;
            for (AkUInt32 i = 0; i < uRem; ++i) {
                float fGain = m_GainRamp.Tick();
                float fWet = m_WetDryRamp.Tick();
                float fFb = m_FeedbackRamp.Tick();
                float fDel = *m_pfDelayCur;
                float fDryMix = (100.0f - fWet) * 0.01f;
                *pfBuf = (1.0f - fDryMix) * fDel * fGain;
                *m_pfDelayCur = fDel * fFb;
                ++pfBuf;
                ++m_pfDelayCur;
                --m_uTailRemaining;
                if (m_pfDelayCur == m_pfDelayEnd) {
                    m_pfDelayCur = m_pfDelayStart;
                }
            }
        } else {
            if (m_bResetTail || !m_bPrevEOF) {
                m_uTailRemaining = m_uDelayLength;
                m_bResetTail = false;
            }
            AkUInt32 uRem = uMax - uOutFrames;
            if (m_uTailRemaining < uRem) {
                uRem = m_uTailRemaining;
            }
            uOutFrames += uRem;
            for (AkUInt32 i = 0; i < uRem; ++i) {
                float fGain = m_GainRamp.Tick();
                float fWet = m_WetDryRamp.Tick();
                m_FeedbackRamp.Tick();
                float fDel = *m_pfDelayCur++;
                float fDryMix = (100.0f - fWet) * 0.01f;
                *pfBuf = (1.0f - fDryMix) * fDel * fGain;
                ++pfBuf;
                --m_uTailRemaining;
                if (m_pfDelayCur == m_pfDelayEnd) {
                    m_pfDelayCur = m_pfDelayStart;
                }
            }
        }
        if (m_uTailRemaining == 0) {
            eResult = 0x11;
        }
    }

    pBuf->uValidFrames = uOutFrames;
    m_bPrevEOF = bEOF;
    return eResult;
}
