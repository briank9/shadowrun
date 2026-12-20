// STATUS: 79.7%
// FUNCTION: 009f6080
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>
#include <xmmintrin.h>

struct AkBandParams {
    unsigned long f0;
    float f1;
    float f2;
    float f3;
    bool bOnOff;
    unsigned char pad[3];
};

struct AkEQParams {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    unsigned long pad[6];
    AkBandParams band[3];    // +0x1c, +0x30, +0x44
    float fOutputLevel;      // +0x58
    bool bDirty[3];          // +0x5c, +0x5d, +0x5e
    unsigned char pad2;

    void GetBand(unsigned long i, AkBandParams* out) {
        Lock();
        *out = band[i];
        Unlock();
    }
    bool IsBandDirty(unsigned long i) {
        Lock();
        bool b = bDirty[i];
        Unlock();
        return b;
    }
    void ClearBandDirty(unsigned long i) {
        Lock();
        Unlock();
        bDirty[i] = false;
    }
    float GetOutputLevel() {
        Lock();
        float f = fOutputLevel;
        Unlock();
        return f;
    }
};

struct AkAudioBuffer;

class AkParametricEQ {
public:
    unsigned long pad0;
    AkEQParams* m_pParams;   // +0x04
    unsigned long pad1[3];
    float m_fCoeffs[3][5];   // +0x14, +0x28, +0x3c
    unsigned long pad1b;     // +0x50
    float* m_pState[3];      // +0x54, +0x58, +0x5c
    unsigned long pad2[7];   // +0x60..0x7b
    float m_fRampRate;       // +0x7c
    float m_fRampInc;        // +0x80
    float m_fCurGain;        // +0x84
    unsigned long m_uRampCur;   // +0x88
    unsigned long m_uRampSteps; // +0x8c

    void UpdateBand(unsigned long uBand, AkBandParams* pBand);
    void ProcessBand(AkAudioBuffer* pBuf, float* pCoeffs, float* pState);
    void ApplyGainRamp(AkAudioBuffer* pBuf);
    void ApplyGainConst(AkAudioBuffer* pBuf);

    long Execute(AkAudioBuffer* pBuf, unsigned long uReserved, bool bLast);
};

long AkParametricEQ::Execute(AkAudioBuffer* pBuf, unsigned long uReserved, bool bLast) {
    AkBandParams band0, band1, band2;

    m_pParams->GetBand(0, &band0);
    if (m_pParams->IsBandDirty(0)) {
        UpdateBand(0, &band0);
        m_pParams->ClearBandDirty(0);
    }

    m_pParams->GetBand(1, &band1);
    if (m_pParams->IsBandDirty(1)) {
        UpdateBand(1, &band1);
        m_pParams->ClearBandDirty(1);
    }

    m_pParams->GetBand(2, &band2);
    if (m_pParams->IsBandDirty(2)) {
        UpdateBand(2, &band2);
        m_pParams->ClearBandDirty(2);
    }

    _mm_setcsr(_mm_getcsr() | 0x8000);

    if (band0.bOnOff) {
        ProcessBand(pBuf, m_fCoeffs[0], m_pState[0]);
    }
    if (band1.bOnOff) {
        ProcessBand(pBuf, m_fCoeffs[1], m_pState[1]);
    }
    if (band2.bOnOff) {
        ProcessBand(pBuf, m_fCoeffs[2], m_pState[2]);
    }

    float fOutLevel = m_pParams->GetOutputLevel();
    float fDiff = (float)pow(10.0, (double)(fOutLevel * 0.05f)) - m_fCurGain;
    m_uRampSteps = (unsigned long)(fabs(fDiff) / m_fRampRate);

    if (m_uRampSteps != 0) {
        m_uRampCur = 0;
        float fInc = (fDiff > 0.0f) ? m_fRampRate : -m_fRampRate;
        m_fRampInc = fInc;
        ApplyGainRamp(pBuf);
    } else {
        ApplyGainConst(pBuf);
    }

    _mm_setcsr(_mm_getcsr() & ~0x8000);

    long eRet = 0x2d;
    if (bLast) {
        eRet = 0x11;
    }
    return eRet;
}
