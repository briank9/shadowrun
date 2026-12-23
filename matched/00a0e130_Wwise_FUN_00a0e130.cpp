// STATUS: MATCH
// NAME: Wwise::ToneGenerator_Init
// DOES: [Audio] Sets up the test tone generator: copies its settings, works out the volume envelope and loop length, picks a random start and stop frequency (or fills the pink noise state), sets the smoothing filters and chooses the routine for sine, other table waves, white or pink noise.
// FUNCTION: 0x00a0e130
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>

extern "C" __declspec(dllimport) int __cdecl rand(void);

extern float g_fToneSineTable[512];     // 0110c8c0
extern float g_fToneWaveTable1[512];    // 0110d0c0
extern float g_fToneWaveTable2[512];    // 0110d8c0
extern float g_fToneWaveTable3[512];    // 0110e0c0

struct IToneAlloc {
    virtual void* Malloc(unsigned int uSize) = 0;
};

struct IToneSourceContext {
    virtual unsigned short GetNumLoops() = 0;
};

struct ToneFormat {
    unsigned int uSampleRate;
};

struct ToneStaticParams {
    float fStartFreqMin;    // +0x00
    float fStartFreqMax;    // +0x04
    bool bFreqSweep;        // +0x08
    int eSweepType;         // +0x0c
    float fStopFreqMin;     // +0x10
    float fStopFreqMax;     // +0x14
    int eWaveType;          // +0x18
    int eDurMode;           // +0x1c
    float fFixDur;          // +0x20
    float fAttackDur;       // +0x24
    float fDecayDur;        // +0x28
    float fSustainDur;      // +0x2c
    float fSustainLevel;    // +0x30
    float fReleaseDur;      // +0x34
};

static __forceinline float ToneDbToLin(float fDb) { return powf(10.0f, fDb * 0.05f); }

struct IToneParams {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad04[0x18];
    float m_fGainDb;             // +0x1c
    unsigned char pad20[0x08];
    ToneStaticParams m_Static;   // +0x28

    __forceinline float GetGain() { Lock(); float f = m_fGainDb; Unlock(); return ToneDbToLin(f); }
    __forceinline void GetStaticParams(ToneStaticParams* pOut) { Lock(); *pOut = m_Static; Unlock(); }
};

struct ToneBiquad {
    unsigned char data[0x24];
    void ClearMemories();                                 // 00a0ee90
    void ComputeLowPass(float fCutFreq, float fSampleRate); // 00a0ee00
};

struct ToneRamp {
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

static __forceinline float ToneRandRange(float fMin, float fMax) {
    float fRand = rand() * (1.0f / 32767.0f);
    return fRand * (fMax - fMin) + fMin;
}

struct ToneSource {
    void* m_vtbl;
    unsigned int m_uSampleRate;     // +0x04
    short m_sNumLoops;              // +0x08
    unsigned char pad0a[0x0a];
    unsigned int m_uTotalSamples;   // +0x14
    unsigned int m_uIterSamples;    // +0x18
    unsigned char pad1c[0x0c];
    float m_fStartFreq;             // +0x28
    float m_fMaxFreq;               // +0x2c
    float m_fStopFreq;              // +0x30
    unsigned char pad34[4];
    bool m_bFinite;                 // +0x38
    unsigned int m_uPinkMask;       // +0x3c
    unsigned int m_uPinkIndex;      // +0x40
    float m_fPinkSum;               // +0x44
    unsigned int m_uPinkSeed;       // +0x48
    float m_fPinkScale;             // +0x4c
    float m_fOverSampleRate;        // +0x50
    float m_fAttackInc;             // +0x54
    float m_fDecayInc;              // +0x58
    float m_fSustainInc;            // +0x5c
    float m_fReleaseInc;            // +0x60
    unsigned short m_uEnvStage;     // +0x64
    unsigned int m_uAttackSamples;  // +0x68
    unsigned int m_uDecaySamples;   // +0x6c
    unsigned int m_uSustainSamples; // +0x70
    unsigned int m_uReleaseSamples; // +0x74
    unsigned int m_uEnvCount;       // +0x78
    float m_fEnvCurrent;            // +0x7c
    void (ToneSource::*m_fpExecute)(void* pBuf); // +0x80
    float* m_pWaveTable;            // +0x84
    float* m_pPinkRows;             // +0x88
    ToneStaticParams m_Params;      // +0x8c
    ToneBiquad m_Filters[3];        // +0xc4
    IToneParams* m_pParams;         // +0x130
    IToneSourceContext* m_pContext; // +0x134
    ToneRamp m_GainRamp;            // +0x138

    void SineFixed(void* pBuf);     // 00a0f070
    void SineSweepLin(void* pBuf);  // 00a0f320
    void SineSweepLog(void* pBuf);  // 00a0f640
    void WaveFixed(void* pBuf);     // 00a0f9b0
    void WaveSweepLin(void* pBuf);  // 00a0fde0
    void WaveSweepLog(void* pBuf);  // 00a102a0
    void WhiteNoise(void* pBuf);    // 00a107d0
    void PinkNoise(void* pBuf);     // 00a10960

    int Init(IToneAlloc* pAlloc, IToneSourceContext* pContext, IToneParams* pParams, ToneFormat* pFormat);
};

int ToneSource::Init(IToneAlloc* pAlloc, IToneSourceContext* pContext, IToneParams* pParams, ToneFormat* pFormat) {
    m_pContext = pContext;
    m_uSampleRate = pFormat->uSampleRate;
    float fNyquist = m_uSampleRate * 0.5f;
    m_fMaxFreq = (fNyquist < 12000.0f) ? fNyquist : 12000.0f;
    m_pParams = pParams;
    m_pParams->GetStaticParams(&m_Params);

    m_sNumLoops = m_pContext->GetNumLoops();
    m_bFinite = m_sNumLoops != 0;
    m_uEnvStage = 0;
    m_uEnvCount = 0;

    float fEnv = 0.0f;
    if (m_Params.eDurMode == 1) {
        m_uAttackSamples = (unsigned int)(m_uSampleRate * m_Params.fAttackDur);
        m_uDecaySamples = (unsigned int)(m_uSampleRate * m_Params.fDecayDur);
        m_uSustainSamples = (unsigned int)(m_uSampleRate * m_Params.fSustainDur);
        m_uReleaseSamples = (unsigned int)(m_uSampleRate * m_Params.fReleaseDur);
        m_uIterSamples = m_uAttackSamples + m_uDecaySamples + m_uSustainSamples + m_uReleaseSamples;
        if (m_uAttackSamples == 0) m_uAttackSamples = 1;
        m_fAttackInc = 1.0f / m_uAttackSamples;
        float fSustain = ToneDbToLin(m_Params.fSustainLevel);
        float fDrop = 1.0f - fSustain;
        if (m_uDecaySamples == 0) m_uDecaySamples = 1;
        m_fDecayInc = (-1.0f / m_uDecaySamples) * fDrop;
        m_fSustainInc = 0.0f;
        if (m_uReleaseSamples == 0) m_uReleaseSamples = 1;
        m_fReleaseInc = (-1.0f / m_uReleaseSamples) * fSustain;
        fEnv = 0.0f;
    } else {
        m_uDecaySamples = 0;
        if (m_sNumLoops == 1) {
            m_uAttackSamples = 240;
            m_uSustainSamples = (unsigned int)(m_uSampleRate * m_Params.fFixDur);
            m_uReleaseSamples = 240;
            m_fAttackInc = 1.0f / 240.0f;
            m_fDecayInc = 0.0f;
            m_fSustainInc = 0.0f;
            m_fReleaseInc = -1.0f / m_uReleaseSamples;
            fEnv = 0.0f;
        } else {
            m_uAttackSamples = 0;
            m_uSustainSamples = (unsigned int)(m_uSampleRate * m_Params.fFixDur);
            m_uReleaseSamples = 0;
            m_fAttackInc = 0.0f;
            m_fDecayInc = 0.0f;
            m_fSustainInc = 0.0f;
            m_fReleaseInc = 0.0f;
            fEnv = 1.0f;
        }
        m_uIterSamples = m_uAttackSamples + m_uSustainSamples + m_uReleaseSamples;
    }
    m_fEnvCurrent = fEnv;
    m_uTotalSamples = m_sNumLoops * m_uIterSamples;

    float fRate = 1.0f / (m_uSampleRate * 0.1f);
    m_GainRamp.Init(fRate, m_pParams->GetGain());

    if (m_Params.eWaveType == 0 || m_Params.eWaveType == 1 || m_Params.eWaveType == 2 || m_Params.eWaveType == 3) {
        m_fStartFreq = ToneRandRange(m_Params.fStartFreqMin, m_Params.fStartFreqMax);
        if (m_Params.bFreqSweep) m_fStopFreq = ToneRandRange(m_Params.fStopFreqMin, m_Params.fStopFreqMax);
    } else if (m_Params.eWaveType == 5) {
        m_pPinkRows = (float*)pAlloc->Malloc(30 * sizeof(float));
        if (!m_pPinkRows) return 2;
        m_uPinkIndex = 0;
        m_uPinkMask = 0x3fffffff;
        m_uPinkSeed = 0x56ce;
        m_fPinkScale = 4.0f / 31.0f;
        float*& rRows = m_pPinkRows;
        for (unsigned int i = 0; i < 30; ++i) rRows[i] = 0.0f;
        m_fPinkSum = 0.0f;
    }

    m_fOverSampleRate = (float)(m_uSampleRate * 4);
    for (int i = 0; i < 3; ++i) {
        m_Filters[i].ClearMemories();
        m_Filters[i].ComputeLowPass(18000.0f, m_fOverSampleRate);
    }

    switch (m_Params.eWaveType) {
    case 0:
        m_pWaveTable = g_fToneSineTable;
        if (m_Params.bFreqSweep) {
            if (m_Params.eSweepType == 1) m_fpExecute = &ToneSource::SineSweepLog;
            else m_fpExecute = &ToneSource::SineSweepLin;
        } else m_fpExecute = &ToneSource::SineFixed;
        break;
    case 1:
        m_pWaveTable = g_fToneWaveTable1;
        if (!m_Params.bFreqSweep) m_fpExecute = &ToneSource::WaveFixed;
        else if (m_Params.eSweepType == 1) m_fpExecute = &ToneSource::WaveSweepLog;
        else m_fpExecute = &ToneSource::WaveSweepLin;
        break;
    case 2:
        m_pWaveTable = g_fToneWaveTable2;
        if (m_Params.bFreqSweep) { if (m_Params.eSweepType == 1) m_fpExecute = &ToneSource::WaveSweepLog; else m_fpExecute = &ToneSource::WaveSweepLin; } else m_fpExecute = &ToneSource::WaveFixed;
        break;
    case 3:
        m_pWaveTable = g_fToneWaveTable3;
        if (m_Params.bFreqSweep) { if (m_Params.eSweepType == 1) m_fpExecute = &ToneSource::WaveSweepLog; else m_fpExecute = &ToneSource::WaveSweepLin; } else m_fpExecute = &ToneSource::WaveFixed;
        break;
    case 4:
        m_fpExecute = &ToneSource::WhiteNoise;
        break;
    case 5:
        m_fpExecute = &ToneSource::PinkNoise;
        break;
    }
    return 1;
}
