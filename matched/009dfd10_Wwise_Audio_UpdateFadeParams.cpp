// STATUS: MATCH
// NAME: Wwise::Delay_Execute71
// DOES: [Audio] Runs the delay effect on a 7.1 sound buffer: mixes the delayed signal into every channel except the LFE, with ramped gain, wet/dry mix and feedback, and plays out the tail after the sound has ended.
// FUNCTION: 0x009dfd10
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>

struct IDelay71Params {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad04[0x1c];
    float m_fFeedback;       // +0x20
    float m_fWetDryMix;      // +0x24
    float m_fOutputLevel;    // +0x28
    bool m_bFeedbackEnabled; // +0x2c

    __forceinline bool GetFeedbackEnabled() { Lock(); bool b = m_bFeedbackEnabled; Unlock(); return b; }
    __forceinline float GetOutputLevel() { Lock(); float f = m_fOutputLevel; Unlock(); return powf(10.0f, f * 0.05f); }
    __forceinline float GetWetDryMix() { Lock(); float f = m_fWetDryMix; Unlock(); return f; }
    __forceinline float GetFeedback() { Lock(); float f = m_fFeedback; Unlock(); return f * 0.01f; }
};

struct Delay71Ramp {
    float m_fRate;       // +0x00
    float m_fInc;        // +0x04
    float m_fTarget;     // +0x08
    float m_fCurrent;    // +0x0c
    unsigned int m_uStep;      // +0x10
    unsigned int m_uNumSteps;  // +0x14
    __forceinline void SetTarget(float fTarget) {
        m_fTarget = fTarget;
        m_uStep = 0;
        float fDiff = fTarget - m_fCurrent;
        m_uNumSteps = (unsigned int)(fabsf(fDiff) / m_fRate);
        m_fInc = (fDiff > 0.0f) ? m_fRate : -m_fRate;
    }
    __forceinline float Tick() {
        if (m_uStep >= m_uNumSteps) {
            m_fCurrent = m_fTarget;
        } else {
            ++m_uStep;
            m_fCurrent += m_fInc;
        }
        return m_fCurrent;
    }
};

struct Delay71Buffer {
    float** ppData;
    unsigned int uMaxFrames;
    unsigned int uValidFrames;
};

struct Delay71FX {
    void* m_vtbl;
    IDelay71Params* m_pParams;     // +0x04
    unsigned int pad08[2];
    unsigned int m_uDelayLength;   // +0x10
    float* m_pDelayStart;          // +0x14
    float* m_pDelayCur;            // +0x18
    float* m_pDelayEnd;            // +0x1c
    unsigned int pad20;
    unsigned int m_uTailRemaining; // +0x24
    float m_fPrevFeedback;         // +0x28
    bool m_bResetTail;             // +0x2c
    bool m_bPrevEOF;               // +0x2d
    unsigned char pad2e[6];
    Delay71Ramp m_GainRamp;        // +0x34
    Delay71Ramp m_WetDryRamp;      // +0x4c
    Delay71Ramp m_FeedbackRamp;    // +0x64

    __forceinline void WrapDelay() {
        if (m_pDelayCur == m_pDelayEnd) m_pDelayCur = m_pDelayStart;
    }
    __forceinline void ProcessSample(float*& pIO, float fDry, float fWet, float fFb, float fGain) {
        float fIn = *pIO;
        float fDelay = *m_pDelayCur;
        *pIO++ = (fDelay * fWet + fIn * fDry) * fGain;
        *m_pDelayCur = fDelay * fFb + fIn;
        ++m_pDelayCur;
    }
    __forceinline void WriteTailFb(float*& pOut, float fDelay, float fWet, float fFb, float fGain) {
        *pOut++ = fDelay * fWet * fGain;
        *m_pDelayCur = fDelay * fFb;
        ++m_pDelayCur;
    }
    __forceinline void ProcessTailFb(float*& pOut, float fWet, float fFb, float fGain) {
        WriteTailFb(pOut, *m_pDelayCur, fWet, fFb, fGain);
    }
    __forceinline void ProcessTail(float*& pOut, float fWet, float fGain) {
        float fDelay = *m_pDelayCur++;
        *pOut++ = fDelay * fWet * fGain;
    }

    int Execute71(Delay71Buffer* pBuf, bool bEOF);
};

int Delay71FX::Execute71(Delay71Buffer* pBuf, bool bEOF) {
    bool bFeedback = m_pParams->GetFeedbackEnabled();
    m_GainRamp.SetTarget(m_pParams->GetOutputLevel());
    m_WetDryRamp.SetTarget(m_pParams->GetWetDryMix());
    if (bFeedback) m_FeedbackRamp.SetTarget(m_pParams->GetFeedback());
    else m_FeedbackRamp.SetTarget(0.0f);

    float* pfL = pBuf->ppData[0];
    float* pfR = pBuf->ppData[1];
    float* pfC = pBuf->ppData[2];
    float* pfLFE = pBuf->ppData[3];
    float* pfBL = pBuf->ppData[4];
    float* pfBR = pBuf->ppData[5];
    float* pfSL = pBuf->ppData[6];
    float* pfSR = pBuf->ppData[7];
    unsigned int n = pBuf->uValidFrames;
    unsigned int uMaxFrames = pBuf->uMaxFrames;
    for (; n != 0; --n) {
        float fGain = m_GainRamp.Tick();
        float fWetDry = m_WetDryRamp.Tick();
        float fFb = m_FeedbackRamp.Tick();
        float fDry = (100.0f - fWetDry) * 0.01f;
        float fWet = 1.0f - fDry;
        ProcessSample(pfL, fDry, fWet, fFb, fGain);
        ProcessSample(pfR, fDry, fWet, fFb, fGain);
        ProcessSample(pfC, fDry, fWet, fFb, fGain);
        ProcessSample(pfBL, fDry, fWet, fFb, fGain);
        ProcessSample(pfBR, fDry, fWet, fFb, fGain);
        ProcessSample(pfSL, fDry, fWet, fFb, fGain);
        ProcessSample(pfSR, fDry, fWet, fFb, fGain);
        WrapDelay();
    }

    unsigned int uFrames = pBuf->uValidFrames;
    int eResult = 0x2d;
    if (bEOF) {
        float fTailFb = m_pParams->GetFeedback();
        if (bFeedback && fTailFb != 0.0f) {
            if (fTailFb != m_fPrevFeedback || !m_bPrevEOF) {
                float fDb = 20.0f * log10f(fTailFb);
                float fPasses = (fDb < -0.6f) ? -60.0f / fDb : 100.0f;
                m_uTailRemaining = (unsigned int)(m_uDelayLength * fPasses);
                m_fPrevFeedback = fTailFb;
            }
            unsigned int uTail = uMaxFrames - uFrames;
            if (m_uTailRemaining < uTail) uTail = m_uTailRemaining;
            uFrames += uTail;
            for (unsigned int n = uTail; n != 0; --n) {
                float fGain = m_GainRamp.Tick();
                float fWetDry = m_WetDryRamp.Tick();
                float fFb = m_FeedbackRamp.Tick();
                float fWet = 1.0f - (100.0f - fWetDry) * 0.01f;
                ProcessTailFb(pfL, fWet, fFb, fGain);
                ProcessTailFb(pfR, fWet, fFb, fGain);
                ProcessTailFb(pfC, fWet, fFb, fGain);
                *pfLFE++ = 0.0f;
                ProcessTailFb(pfBL, fWet, fFb, fGain);
                // Bug in the original: the side left channel reuses the back right sample of the delay line.
                float fDelay = *m_pDelayCur;
                WriteTailFb(pfBR, fDelay, fWet, fFb, fGain);
                WriteTailFb(pfSL, fDelay, fWet, fFb, fGain);
                ProcessTailFb(pfSR, fWet, fFb, fGain);
                --m_uTailRemaining;
                WrapDelay();
            }
        } else {
            if (m_bResetTail == true || !m_bPrevEOF) {
                m_uTailRemaining = m_uDelayLength;
                m_bResetTail = false;
            }
            unsigned int uTail = uMaxFrames - uFrames;
            if (m_uTailRemaining < uTail) uTail = m_uTailRemaining;
            uFrames += uTail;
            for (unsigned int n = uTail; n != 0; --n) {
                float fGain = m_GainRamp.Tick();
                float fWetDry = m_WetDryRamp.Tick();
                m_FeedbackRamp.Tick();
                float fWet = 1.0f - (100.0f - fWetDry) * 0.01f;
                ProcessTail(pfL, fWet, fGain);
                ProcessTail(pfR, fWet, fGain);
                ProcessTail(pfC, fWet, fGain);
                *pfLFE++ = 0.0f;
                ProcessTail(pfBL, fWet, fGain);
                ProcessTail(pfBR, fWet, fGain);
                ProcessTail(pfSL, fWet, fGain);
                ProcessTail(pfSR, fWet, fGain);
                --m_uTailRemaining;
                WrapDelay();
            }
        }
        if (m_uTailRemaining == 0) eResult = 0x11;
    }
    pBuf->uValidFrames = uFrames;
    m_bPrevEOF = bEOF;
    return eResult;
}
