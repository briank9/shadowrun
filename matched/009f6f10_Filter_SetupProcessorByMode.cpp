// STATUS: MATCH
// NAME: Wwise::LiteReverb_Init (own name)
// DOES: [Audio] Sets up a second kind of reverb effect: picks the process function for mono, stereo, 5.1 or 7.1 sound, allocates work buffers, late reverb unit, low-pass filters, diffusers and delay lines, and starts the parameter ramps.
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>
#include <string.h>

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

extern float g_fAntiDenormal;   // 0xf65dec

inline unsigned long max2(unsigned long a, unsigned long b) { return a > b ? a : b; }
struct ILiteReverbAlloc {
    virtual void* Malloc(unsigned long uSize) = 0;
};

struct ILiteReverbInitParams {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad04[0x18];
    float m_fMix1c;       // +0x1c
    float m_fGainDb20;          // +0x20
    float m_fGainDb24;         // +0x24
    float m_fDelay28;        // +0x28
    float m_fDelay2c;         // +0x2c
    float m_fDecayTime;         // +0x30
    float m_fCutoff;            // +0x34
    float m_fStereoWidth;       // +0x38
    float m_fOutputDb3c;       // +0x3c

    __forceinline float GetMix1c() { Lock(); float f = m_fMix1c; Unlock(); return f; }
    __forceinline float GetGain20() { Lock(); float f = m_fGainDb20; Unlock(); return powf(10.0f, f * 0.05f); }
    float GetGain24();        // 0x9f68c0
    __forceinline float GetDelay28() { Lock(); float f = m_fDelay28; Unlock(); return f; }
    __forceinline float GetDelay2c() { Lock(); float f = m_fDelay2c; Unlock(); return f; }
    __forceinline float GetDecayTime() { Lock(); float f = m_fDecayTime; Unlock(); return f; }
    __forceinline float GetCutoff() { Lock(); float f = m_fCutoff; Unlock(); return f; }
    __forceinline float GetStereoWidth() { Lock(); float f = m_fStereoWidth; Unlock(); return f; }
    __forceinline float GetOutputGain() { Lock(); float f = m_fOutputDb3c; Unlock(); return powf(10.0f, f * 0.05f); }
};

struct LiteReverbFormat {
    unsigned long uSampleRate;
    unsigned char uChannels : 4;
    unsigned char uRest : 4;
};

struct LiteReverbCombsMono {
    LiteReverbCombsMono();                                                   // 0x9e28c0
    long Init(ILiteReverbAlloc* pAlloc, unsigned long uSampleRate, unsigned long uBlock);  // 0x9e2970
    void SetDecay(float fTime);                                          // 0x9e2c10
    unsigned char m_data[0x118];
};
struct LiteReverbCombsStereo {
    LiteReverbCombsStereo();                                                 // 0x9e2d30
    long Init(ILiteReverbAlloc* pAlloc, unsigned long uSampleRate, unsigned long uBlock);  // 0x9e2e00
    void SetDecay(float fTime);                                          // 0x9e30e0
    unsigned char m_data[0x218];
};

static __forceinline void RemoveDenormal(float& f) {
    float fAnti = g_fAntiDenormal;
    float fVal = f;
    fVal += fAnti;
    fVal -= fAnti;
    f = fVal;
}

struct LiteReverbLowPass {
    unsigned long m_uSampleRate;
    float m_fMem;
    float m_fB0;
    float m_fA1;
    __forceinline LiteReverbLowPass() { m_fB0 = 0.0f; m_fA1 = 0.0f; m_fMem = 0.0f; }
    __forceinline void SetSampleRate(unsigned long u) { m_uSampleRate = u; }
    __forceinline void SetCutoff(float fCutoff) {
        float fSR = (float)m_uSampleRate;
        if (fCutoff < fSR * 0.5f) {
            float fTmp = 1.0f - (fCutoff * 2.0f) / fSR;
            m_fA1 = fTmp * fTmp;
            m_fB0 = 1.0f - m_fA1;
            RemoveDenormal(m_fB0);
            RemoveDenormal(m_fA1);
        } else {
            m_fB0 = 1.0f;
            m_fA1 = 0.0f;
        }
    }
};

struct LiteReverbDCFilter {
    unsigned long m_uSampleRate;
    float m_fPrevIn;
    float m_fPrevOut;
    float m_fCoef;
    __forceinline void Init(unsigned long uSampleRate) { m_uSampleRate = uSampleRate; }
    __forceinline void SetFreq(float fFreq) {
        m_fCoef = 1.0f - (fFreq * 6.2831853f) / (float)m_uSampleRate;
        m_fPrevIn = 0.0f;
        m_fPrevOut = 0.0f;
    }
};

struct LiteReverbDiffuser {
    unsigned int* m_pLane[5];
    unsigned int m_uTotal;
    unsigned int* m_pBuf;
    unsigned int* m_pEnd;
    int m_iDiff[5];
    int m_iCur;
    int m_iReady;
    __forceinline LiteReverbDiffuser() : m_pBuf(0), m_pEnd(0) { memset(m_pLane, 0, sizeof(m_pLane)); }
    long Init(ILiteReverbAlloc* pAlloc, unsigned long uSampleRate);          // 0x9e1850
};

struct LiteReverbDelayLine {
    unsigned long m_uLength;
    float* m_pStart;
    float* m_pCur;
    float* m_pEnd;
    __forceinline LiteReverbDelayLine() : m_pStart(0), m_pCur(0), m_pEnd(0) {}
    __forceinline long Init(ILiteReverbAlloc* pAlloc, unsigned long uLength) {
        m_uLength = uLength > 1 ? uLength : 1;
        m_pStart = (float*)pAlloc->Malloc(m_uLength * sizeof(float));
        if (!m_pStart) return 2;
        m_pCur = m_pStart;
        m_pEnd = m_pStart + m_uLength;
        memset(m_pStart, 0, m_uLength * sizeof(float));
        return 1;
    }
};

struct LiteReverbRamp {
    float m_fRate;
    float m_fInc;
    float m_fTarget;
    float m_fCurrent;
    unsigned int m_uStep;
    unsigned int m_uNumSteps;
    __forceinline void SetTarget(float fTarget) {
        m_fTarget = fTarget;
        m_uStep = 0;
        float fDiff = fTarget - m_fCurrent;
        m_uNumSteps = (unsigned int)(fabsf(fDiff) / m_fRate);
        m_fInc = (fDiff > 0.0f) ? m_fRate : -m_fRate;
    }
    __forceinline void Init(float fRate, float fValue) {
        m_fRate = fRate;
        m_fCurrent = fValue;
        SetTarget(fValue);
    }
};

struct LiteReverbInitFX {
    void* m_vtbl;
    ILiteReverbInitParams* m_pParams;      // +0x04
    LiteReverbCombsMono* m_pCombsMono;     // +0x08
    LiteReverbCombsStereo* m_pCombsStereo; // +0x0c
    LiteReverbLowPass* m_pFilters;         // +0x10
    LiteReverbDCFilter m_DCFilter;         // +0x14
    LiteReverbDelayLine* m_pDelay2;        // +0x24
    LiteReverbDelayLine* m_pDelay1;        // +0x28
    LiteReverbDiffuser* m_pDiffusers;      // +0x2c
    void* m_apScratch[16];             // +0x30
    float m_fPrevDecay;                // +0x70
    float m_fPrevCutoff;               // +0x74
    void (LiteReverbInitFX::*m_fpProcess)(void* pBuf, void* pArg);   // +0x78
    LiteReverbRamp m_OutputRamp;           // +0x7c
    LiteReverbRamp m_MixRamp1c;               // +0x94
    LiteReverbRamp m_GainRamp24;              // +0xac
    LiteReverbRamp m_GainRamp20;               // +0xc4
    LiteReverbRamp m_WidthRamp;            // +0xdc
    LiteReverbRamp m_CutoffRamp;           // +0xf4
    unsigned long m_uSampleRate;       // +0x10c
    unsigned long m_uNumChannels;      // +0x110
    unsigned long m_uNumFilters;       // +0x114
    unsigned long m_u118;             // +0x118
    float m_f11c;                  // +0x11c
    bool m_b120;                       // +0x120

    void ProcessMono(void* pBuf, void* pArg);     // 0x9f8040
    void ProcessStereo(void* pBuf, void* pArg);   // 0x9fa290
    void Process51(void* pBuf, void* pArg);       // 0x9fd1f0
    void Process71(void* pBuf, void* pArg);       // 0xa014d0

    long Init(ILiteReverbAlloc* pAlloc, void* pContext, ILiteReverbInitParams* pParams, LiteReverbFormat* pFormat);
};

// FUNCTION: 009f6f10
long LiteReverbInitFX::Init(ILiteReverbAlloc* pAlloc, void* pContext, ILiteReverbInitParams* pParams, LiteReverbFormat* pFormat)
{
    m_uNumChannels = pFormat->uChannels;
    m_uSampleRate = pFormat->uSampleRate;

    unsigned long uInputs;
    if (m_uNumChannels == 1) uInputs = 1;
    else if (m_uNumChannels == 2 || m_uNumChannels == 6 || m_uNumChannels == 8) uInputs = 2;
    else return 2;

    switch (m_uNumChannels) {
    case 1:
        m_fpProcess = &LiteReverbInitFX::ProcessMono;
        break;
    case 2:
        m_fpProcess = &LiteReverbInitFX::ProcessStereo;
        break;
    case 6:
        m_fpProcess = &LiteReverbInitFX::Process51;
        m_uNumChannels = 5;
        break;
    case 8:
        m_fpProcess = &LiteReverbInitFX::Process71;
        m_uNumChannels = 7;
        break;
    default:
        return 2;
    }

    unsigned long uNeed = m_uNumChannels + uInputs + 1;
    unsigned long uDouble = m_uNumChannels * 2;
    unsigned long uBuffers = max2(uDouble, uNeed);
    {
        for (unsigned long i = 0; i < uBuffers; ++i) {
            m_apScratch[i] = pAlloc->Malloc(0x80);
            if (!m_apScratch[i]) return 2;
        }
    }

    m_pParams = pParams;
    m_fPrevDecay = m_pParams->GetDecayTime();
    if (uInputs == 1) {
        m_pCombsMono = new (pAlloc->Malloc(sizeof(LiteReverbCombsMono))) LiteReverbCombsMono();
        if (!m_pCombsMono) return 2;
        long eResult = m_pCombsMono->Init(pAlloc, m_uSampleRate, 0x20);
        if (eResult != 1) return eResult;
        m_pCombsMono->SetDecay(m_fPrevDecay);
    } else {
        m_pCombsStereo = new (pAlloc->Malloc(sizeof(LiteReverbCombsStereo))) LiteReverbCombsStereo();
        if (!m_pCombsStereo) return 2;
        long eResult = m_pCombsStereo->Init(pAlloc, m_uSampleRate, 0x20);
        if (eResult != 1) return eResult;
        m_pCombsStereo->SetDecay(m_fPrevDecay);
    }

    m_uNumFilters = uInputs * 2;
    m_pFilters = (LiteReverbLowPass*)pAlloc->Malloc(m_uNumFilters * sizeof(LiteReverbLowPass));
    if (!m_pFilters) return 2;
    m_fPrevCutoff = m_pParams->GetCutoff();
    {
        for (unsigned long i = 0; i < m_uNumFilters; ++i) {
            new (&m_pFilters[i]) LiteReverbLowPass;
            m_pFilters[i].SetSampleRate(m_uSampleRate);
            m_pFilters[i].SetCutoff(m_fPrevCutoff);
        }
    }

    m_DCFilter.Init(m_uSampleRate);
    m_DCFilter.SetFreq(10.0f);

    m_pDiffusers = (LiteReverbDiffuser*)pAlloc->Malloc(m_uNumChannels * sizeof(LiteReverbDiffuser));
    if (!m_pDiffusers) return 2;
    {
        for (unsigned long i = 0; i < m_uNumChannels; ++i) new (&m_pDiffusers[i]) LiteReverbDiffuser;
    }
    {
        for (unsigned long i = 0; i < m_uNumChannels; ++i) {
            long eResult = m_pDiffusers[i].Init(pAlloc, m_uSampleRate);
            if (eResult != 1) return eResult;
        }
    }

    m_pDelay1 = (LiteReverbDelayLine*)pAlloc->Malloc(m_uNumChannels * sizeof(LiteReverbDelayLine));
    if (!m_pDelay1) return 2;
    unsigned long uDelay1 = (unsigned long)(m_pParams->GetDelay28() * (float)m_uSampleRate);
    {
        for (unsigned long i = 0; i < m_uNumChannels; ++i) new (&m_pDelay1[i]) LiteReverbDelayLine;
    }
    {
        for (unsigned long i = 0; i < m_uNumChannels; ++i) {
            long eResult = m_pDelay1[i].Init(pAlloc, uDelay1);
            if (eResult != 1) return eResult;
        }
    }

    m_pDelay2 = (LiteReverbDelayLine*)pAlloc->Malloc(m_uNumChannels * sizeof(LiteReverbDelayLine));
    if (!m_pDelay2) return 2;
    unsigned long uDelay2 = (unsigned long)(m_pParams->GetDelay2c() * (float)m_uSampleRate);
    {
        for (unsigned long i = 0; i < m_uNumChannels; ++i) new (&m_pDelay2[i]) LiteReverbDelayLine;
    }
    {
        for (unsigned long i = 0; i < m_uNumChannels; ++i) {
            long eResult = m_pDelay2[i].Init(pAlloc, uDelay2);
            if (eResult != 1) return eResult;
        }
    }

    m_u118 = 0;
    m_f11c = -1.0f;
    m_b120 = false;

    m_OutputRamp.Init(0.003f, m_pParams->GetOutputGain());
    m_MixRamp1c.Init(0.3f, m_pParams->GetMix1c());
    m_GainRamp24.Init(0.003f, m_pParams->GetGain24());
    m_GainRamp20.Init(0.003f, m_pParams->GetGain20());
    m_CutoffRamp.Init(625.0f, m_pParams->GetCutoff());
    if (uInputs == 2) m_WidthRamp.Init(0.003f, m_pParams->GetStereoWidth());
    return 1;
}
