// STATUS: MATCH
// NAME: Wwise::Reverb_Init
// DOES: [Audio] Sets up the reverb effect: picks the process function for mono, stereo, 5.1 or 7.1, allocates the delay blocks, late reverb unit, low-pass filters, diffusers and delay lines, and starts the parameter ramps.
// FUNCTION: 0x009e1980
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>
#include <string.h>

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

struct IReverbAlloc {
    virtual void* Malloc(unsigned int uSize) = 0;
};

struct IReverbInitParams {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad04[0x20];
    float m_fDelayA;     // +0x24
    float m_fDelayB;     // +0x28
    float m_fDecayTime;  // +0x2c
    float m_fCutoff;     // +0x30
    float m_fWidth;      // +0x34
    float m_fOutputDb;   // +0x38

    __forceinline float GetDelayA() { Lock(); float f = m_fDelayA; Unlock(); return f; }
    __forceinline float GetDelayB() { Lock(); float f = m_fDelayB; Unlock(); return f; }
    __forceinline float GetDecayTime() { Lock(); float f = m_fDecayTime; Unlock(); return f; }
    __forceinline float GetCutoff() { Lock(); float f = m_fCutoff; Unlock(); return f; }
    __forceinline float GetWidth() { Lock(); float f = m_fWidth; Unlock(); return f; }
    __forceinline float GetOutputGain() { Lock(); float f = m_fOutputDb; Unlock(); return powf(10.0f, f * 0.05f); }
    float GetFrontGain(); // 009e0f20
    float GetRearGain();  // 009e0e70
};

struct ReverbTankMono {
    unsigned char data[0x118];
    ReverbTankMono();                                                       // 009e28c0
    int Init(IReverbAlloc* pAlloc, unsigned int uSampleRate, unsigned int uCount); // 009e2970
    void SetDecay(float fTime);                                             // 009e2c10
};
struct ReverbTankStereo {
    unsigned char data[0x218];
    ReverbTankStereo();                                                     // 009e2d30
    int Init(IReverbAlloc* pAlloc, unsigned int uSampleRate, unsigned int uCount); // 009e2e00
    void SetDecay(float fTime);                                             // 009e30e0
};

extern const float g_fAntiDenormal; // 00f65dec, 1e-18f

static __forceinline void RemoveDenormal(float& f) {
    float fVal = f;
    fVal += g_fAntiDenormal;
    fVal -= g_fAntiDenormal;
    f = fVal;
}

struct ReverbLowPass {
    unsigned int m_uSampleRate;
    float m_fMem;
    float m_fB0;
    float m_fA1;
    ReverbLowPass() { m_fB0 = 0.0f; m_fA1 = 0.0f; m_fMem = 0.0f; }
    __forceinline void Init(unsigned int uSampleRate) { m_uSampleRate = uSampleRate; }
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

struct ReverbDCFilter {
    unsigned int m_uSampleRate;
    float m_fMemX;
    float m_fMemY;
    float m_fCoeff;
    __forceinline void Init(unsigned int uSampleRate) { m_uSampleRate = uSampleRate; }
    __forceinline void SetFreq(float fFreq) {
        m_fCoeff = 1.0f - (fFreq * 6.2831853f) / (float)m_uSampleRate;
        m_fMemX = 0.0f;
        m_fMemY = 0.0f;
    }
};

struct ReverbDelayLine {
    unsigned int m_uLength;
    float* m_pStart;
    float* m_pCur;
    float* m_pEnd;
    ReverbDelayLine() { m_pStart = 0; m_pCur = 0; m_pEnd = 0; }
    __forceinline int Init(IReverbAlloc* pAlloc, unsigned int uLength) {
        m_uLength = uLength > 1 ? uLength : 1;
        m_pStart = (float*)pAlloc->Malloc(m_uLength * 4);
        if (!m_pStart) return 2;
        m_pEnd = m_pStart + m_uLength;
        m_pCur = m_pStart;
        memset(m_pStart, 0, m_uLength * 4);
        return 1;
    }
};

struct ReverbDiffuser {
    unsigned int* m_pLane[5];   // +0x00
    unsigned int m_uTotal;      // +0x14
    unsigned int* m_pBuf;       // +0x18
    unsigned int* m_pEnd;       // +0x1c
    int m_iDiff[5];             // +0x20
    int m_iCur;                 // +0x34
    int m_iReady;               // +0x38
    ReverbDiffuser() {
        m_pBuf = 0;
        m_pEnd = 0;
        for (unsigned int i = 0; i < 5; ++i) m_pLane[i] = 0;
    }
    int Init(IReverbAlloc* pAlloc, unsigned int uSampleRate);               // 009e1850
};

struct ReverbRamp {
    float m_fRate;       // +0x00
    float m_fInc;        // +0x04
    float m_fTarget;     // +0x08
    float m_fCurrent;    // +0x0c
    unsigned int m_uStep;      // +0x10
    unsigned int m_uNumSteps;  // +0x14
    __forceinline void SetTarget(float fTarget) {
        m_fTarget = fTarget;
        float fDiff = fTarget - m_fCurrent;
        m_uStep = 0;
        m_uNumSteps = (unsigned int)(fabsf(fDiff) / m_fRate);
        m_fInc = (fDiff > 0.0f) ? m_fRate : -m_fRate;
    }
    __forceinline void Init(float fRate, float fValue) {
        m_fRate = fRate;
        m_fCurrent = fValue;
        SetTarget(fValue);
    }
};

struct ReverbFormat {
    unsigned int uSampleRate;
    unsigned char uNumChannels : 4;
};

struct ReverbInitFX {
    virtual void vf00();
    IReverbInitParams* m_pParams;   // +0x04
    ReverbTankMono* m_pMono;        // +0x08
    ReverbTankStereo* m_pStereo;    // +0x0c
    ReverbLowPass* m_pFilters;      // +0x10
    ReverbDCFilter m_DC;            // +0x14
    ReverbDelayLine* m_pDelaysB;    // +0x24
    ReverbDelayLine* m_pDelaysA;    // +0x28
    ReverbDiffuser* m_pDiffusers;   // +0x2c
    void* m_apBlocks[10];           // +0x30
    float m_fPrevDecay;             // +0x58
    float m_fPrevCutoff;            // +0x5c
    void (ReverbInitFX::*m_fpProcess)(void* pBuf, void* pArg);  // +0x60
    ReverbRamp m_Ramp[5];           // +0x64
    unsigned int m_uSampleRate;     // +0xdc
    unsigned int m_uNumChannels;    // +0xe0
    unsigned int m_uNumFilters;     // +0xe4
    unsigned int m_uE8;             // +0xe8
    float m_fEC;                    // +0xec
    bool m_bF0;                     // +0xf0

    void Process10(void* pBuf, void* pArg); // 009e7930
    void Process20(void* pBuf, void* pArg); // 009e99e0
    void Process51(void* pBuf, void* pArg); // 009ec730
    void Process71(void* pBuf, void* pArg); // 009f07d0

    int Init(IReverbAlloc* pAlloc, void* pCtx, IReverbInitParams* pParams, ReverbFormat* pFmt);
};

int ReverbInitFX::Init(IReverbAlloc* pAlloc, void* pCtx, IReverbInitParams* pParams, ReverbFormat* pFmt) {
    m_uNumChannels = pFmt->uNumChannels;
    m_uSampleRate = pFmt->uSampleRate;

    unsigned int uNumOut;
    if (m_uNumChannels == 1) uNumOut = 1;
    else if (m_uNumChannels == 2 || m_uNumChannels == 6 || m_uNumChannels == 8) uNumOut = 2;
    else return 2;
    switch (m_uNumChannels) {
    case 1: m_fpProcess = &ReverbInitFX::Process10; break;
    case 2: m_fpProcess = &ReverbInitFX::Process20; break;
    case 6: m_fpProcess = &ReverbInitFX::Process51; m_uNumChannels = 5; break;
    case 8: m_fpProcess = &ReverbInitFX::Process71; m_uNumChannels = 7; break;
    default: return 2;
    }

    unsigned int uNumBlocks = m_uNumChannels + uNumOut;
    for (unsigned int i = 0; i < uNumBlocks; ++i) {
        m_apBlocks[i] = pAlloc->Malloc(0x80);
        if (!m_apBlocks[i]) return 2;
    }

    m_pParams = pParams;
    m_fPrevDecay = m_pParams->GetDecayTime();
    if (uNumOut == 1) {
        m_pMono = new (pAlloc->Malloc(sizeof(ReverbTankMono))) ReverbTankMono;
        if (!m_pMono) return 2;
        int eRes = m_pMono->Init(pAlloc, m_uSampleRate, 32);
        if (eRes != 1) return eRes;
        m_pMono->SetDecay(m_fPrevDecay);
    } else {
        m_pStereo = new (pAlloc->Malloc(sizeof(ReverbTankStereo))) ReverbTankStereo;
        if (!m_pStereo) return 2;
        int eRes = m_pStereo->Init(pAlloc, m_uSampleRate, 32);
        if (eRes != 1) return eRes;
        m_pStereo->SetDecay(m_fPrevDecay);
    }

    m_uNumFilters = uNumOut * 2;
    m_pFilters = (ReverbLowPass*)pAlloc->Malloc(m_uNumFilters * sizeof(ReverbLowPass));
    if (!m_pFilters) return 2;
    m_fPrevCutoff = m_pParams->GetCutoff();
    for (unsigned int i = 0; i < m_uNumFilters; ++i) {
        new (&m_pFilters[i]) ReverbLowPass;
        m_pFilters[i].Init(m_uSampleRate);
        m_pFilters[i].SetCutoff(m_fPrevCutoff);
    }

    m_DC.Init(m_uSampleRate);
    m_DC.SetFreq(10.0f);

    m_pDiffusers = (ReverbDiffuser*)pAlloc->Malloc(m_uNumChannels * sizeof(ReverbDiffuser));
    if (!m_pDiffusers) return 2;
    for (unsigned int i = 0; i < m_uNumChannels; ++i) new (&m_pDiffusers[i]) ReverbDiffuser;
    for (unsigned int i = 0; i < m_uNumChannels; ++i) {
        int eRes = m_pDiffusers[i].Init(pAlloc, m_uSampleRate);
        if (eRes != 1) return eRes;
    }

    m_pDelaysA = (ReverbDelayLine*)pAlloc->Malloc(m_uNumChannels * sizeof(ReverbDelayLine));
    if (!m_pDelaysA) return 2;
    unsigned int uLenA = (unsigned int)(m_uSampleRate * m_pParams->GetDelayA());
    for (unsigned int i = 0; i < m_uNumChannels; ++i) new (&m_pDelaysA[i]) ReverbDelayLine;
    for (unsigned int i = 0; i < m_uNumChannels; ++i) {
        int eRes = m_pDelaysA[i].Init(pAlloc, uLenA);
        if (eRes != 1) return eRes;
    }

    m_pDelaysB = (ReverbDelayLine*)pAlloc->Malloc(m_uNumChannels * sizeof(ReverbDelayLine));
    if (!m_pDelaysB) return 2;
    unsigned int uLenB = (unsigned int)(m_uSampleRate * m_pParams->GetDelayB());
    for (unsigned int i = 0; i < m_uNumChannels; ++i) new (&m_pDelaysB[i]) ReverbDelayLine;
    for (unsigned int i = 0; i < m_uNumChannels; ++i) {
        int eRes = m_pDelaysB[i].Init(pAlloc, uLenB);
        if (eRes != 1) return eRes;
    }

    m_uE8 = 0;
    m_fEC = -1.0f;
    m_bF0 = false;

    m_Ramp[0].Init(0.003f, m_pParams->GetOutputGain());
    m_Ramp[1].Init(0.003f, m_pParams->GetFrontGain());
    m_Ramp[2].Init(0.003f, m_pParams->GetRearGain());
    m_Ramp[4].Init(625.0f, m_pParams->GetCutoff());
    if (uNumOut == 2) m_Ramp[3].Init(0.003f, m_pParams->GetWidth());
    return 1;
}
