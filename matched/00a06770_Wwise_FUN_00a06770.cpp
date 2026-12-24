// STATUS: MATCH
// DOES: [Audio] Starts the reverb effect: chooses the process function for mono, stereo, 5.1 or 7.1 sound, allocates the buffers and sets the filters and volume ramps from the effect's parameters.
// FUNCTION: 00a06770
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>
typedef unsigned int AkUInt32;

struct IAkPluginMemAlloc {
    virtual void* Malloc(AkUInt32 uSize);
};

struct ReverbParams {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10();
    virtual void Lock();                       // +0x14
    virtual void Unlock();                     // +0x18
    int pad4[6];
    float fReverbTime;                         // +0x1c
    float fHFRatio;                            // +0x20
    float fDryLevel;                           // +0x24
    float fWetLevel;                           // +0x28
    float GetReverbTime() { Lock(); float f = fReverbTime; Unlock(); return f; }
    float GetHFRatio() { Lock(); float f = fHFRatio; Unlock(); return f; }
    float GetDryLevel() { Lock(); float f = fDryLevel; Unlock(); return f; }
    float GetWet();                            // 0xa06520
};

struct AudioFormat {
    AkUInt32 uSampleRate;
    AkUInt32 uChannelMask : 4;
    AkUInt32 uRest : 28;
};

struct MonoReverb {
    char pad[0x118];
    long Init(IAkPluginMemAlloc* pAlloc, AkUInt32 uSampleRate, AkUInt32 uSize);  // 0x9e2970
    void SetHFRatio(float f);                  // 0x9e2c10
};
struct LowPass {
    AkUInt32 uSampleRate;
    float f[3];
    void SetCutoff(float f);                   // 0x9e10e0
};
struct DCFilter {
    AkUInt32 uRate;
    float fX;
    float fY;
    float fCoeff;
    void SetupCoeffs() { fCoeff = 1.0f - 62.831855f / uRate; fX = 0.0f; fY = 0.0f; }
};
struct Ramp {
    float fRate;                               // +0x00
    float fStep;                               // +0x04
    float fCurrent;                            // +0x08
    float fTarget;                             // +0x0c
    AkUInt32 uCount;                           // +0x10
    AkUInt32 uSteps;                           // +0x14
    void SetTarget(float f) {
        fTarget = f;
        float fDiff = fTarget - fCurrent;
        uCount = 0;
        uSteps = (AkUInt32)(fabs(fDiff) / fRate);
        fStep = fDiff > 0.0f ? fRate : -fRate;
    }
    void Init(float rate, float f) { fRate = rate; fTarget = f; fCurrent = f; SetTarget2(); }
    void SetTarget2() { float fDiff = fTarget - fCurrent; uCount = 0; uSteps = (AkUInt32)(fabs(fDiff) / fRate); if (fDiff > 0.0f) fStep = fRate; else fStep = -fRate; }
};

typedef void (*ProcessFn)();
void Process1();                               // 0xa07020
void Process2();                               // 0xa08a00
void Process51();                              // 0xa0a500
void Process71();                              // 0xa0c180

struct ReverbFX {
    virtual void v0();
    ProcessFn m_pfProcess;                     // +0x004
    ReverbParams* m_pParams;                   // +0x008
    MonoReverb m_reverb;                       // +0x00c
    LowPass m_lowPass;                         // +0x124
    DCFilter m_dc;                             // +0x134
    void* m_pBuffers[2];                       // +0x144
    AkUInt32 m_uSampleRate;                    // +0x14c
    float m_fHFRatio;                          // +0x150
    float m_fDryLevel;                         // +0x154
    Ramp m_wet;                                // +0x158
    Ramp m_time;                               // +0x170
    Ramp m_dry;                                // +0x188
    AkUInt32 m_uTail;                          // +0x1a0
    float m_fPrev;                             // +0x1a4
    bool m_bTail;                              // +0x1a8

    long Init(IAkPluginMemAlloc* pAlloc, void* pCtx, ReverbParams* pParams, AudioFormat& rFormat);
};

long ReverbFX::Init(IAkPluginMemAlloc* pAlloc, void* pCtx, ReverbParams* pParams, AudioFormat& rFormat)
{
    AkUInt32 uNumChannels = rFormat.uChannelMask;
    m_uSampleRate = rFormat.uSampleRate;

    switch (uNumChannels) {
    case 1:
        m_pfProcess = Process1;
        break;
    case 2:
        m_pfProcess = Process2;
        break;
    case 6:
        m_pfProcess = Process51;
        uNumChannels = 5;
        break;
    case 8:
        m_pfProcess = Process71;
        uNumChannels = 7;
        break;
    default:
        m_pfProcess = 0;
        return 2;
    }

    for (AkUInt32 i = 0; i < (uNumChannels < 2 ? uNumChannels : 2); ++i)
        m_pBuffers[i] = pAlloc->Malloc(0x80);

    m_pParams = pParams;
    long eResult = m_reverb.Init(pAlloc, m_uSampleRate, 0x20);
    if (eResult != 1)
        return eResult;

    m_fHFRatio = m_pParams->GetHFRatio();
    m_reverb.SetHFRatio(m_fHFRatio);

    m_fDryLevel = m_pParams->GetDryLevel();
    m_lowPass.uSampleRate = m_uSampleRate;
    m_lowPass.SetCutoff(m_fDryLevel);

    m_dc.uRate = m_uSampleRate; m_dc.SetupCoeffs(); m_uTail = 0;
    m_fPrev = -1.0f;
    m_bTail = false;

    m_wet.Init(0.003f, m_pParams->GetWet());
    m_time.Init(0.3f, m_pParams->GetReverbTime());
    m_dry.Init(625.0f, m_pParams->GetDryLevel());
    return 1;
}
