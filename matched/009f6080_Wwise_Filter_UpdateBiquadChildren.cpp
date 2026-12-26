// STATUS: MATCH
// NOTE: UpdateBand (0x009f5660) is defined in this file with the body of its own (unmatched) draft.
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Runs the equalizer over a sound buffer: works out changed filters anew, runs the bands that are switched on and changes the output volume evenly.
// NAME: Wwise::EQ_Execute

#include <math.h>
#include <xmmintrin.h>

struct AkBandParams {
    int type; float gain; float freq; float q; bool bOnOff;
};

struct AkEQParams  {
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

    void GetBand(unsigned long i, AkBandParams* out) { Lock(); *out = band[i]; Unlock(); }
    template<int N> void Clr() { Lock(); bDirty[N] = false; Unlock(); }
#define ClearBandDirty(n) Clr<n>()

    bool IsBandDirty(unsigned long i) { Lock(); bool b = bDirty[i]; Unlock(); return b; }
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
    unsigned long pad1[2];
    unsigned int m_uSampleRate;   // +0x10
    float m_fCoeffs[3][5];   // +0x14, +0x28, +0x3c
    unsigned long pad1b;     // +0x50
    float* m_pState[3];      // +0x54, +0x58, +0x5c
    unsigned long pad2[7];   // +0x60..0x7b
    float m_fRampRate;       // +0x7c
    float m_fRampInc;        // +0x80
    float m_fCurGain;        // +0x84
    unsigned long m_uRampCur;   // +0x88
    unsigned long m_uRampSteps; // +0x8c

    void UpdateBand(unsigned long uBand, AkBandParams* pBand);   // 0x009f5660
    void ProcessBand(AkAudioBuffer* pBuf, float* pCoeffs, float* pState);
    void ApplyGainRamp(AkAudioBuffer* pBuf);
    void ApplyGainConst(AkAudioBuffer* pBuf);

    long Execute(AkAudioBuffer* pBuf, unsigned long uReserved, bool bLast);
};

// 0x009f5660 (own file: not matched yet). Its body must be visible: then cl knows that the address of the local struct does not escape.
__declspec(noinline) void AkParametricEQ::UpdateBand(unsigned long idx, AkBandParams* p)
{
    float sr = (float)m_uSampleRate;
    float fc = p->freq;
    if (sr * 0.5f <= fc) {
        fc = sr * 0.5f;
    }

    float b0 = 0.0f, b1 = 0.0f, b2 = 0.0f;
    float a0 = 1.0f, a1 = 0.0f, a2 = 0.0f;

    switch (p->type) {
    case 0:
        {
            float c = 1.0f / (float)tan((double)fc * 3.1415927 / (double)sr);
            float c2 = c * c;
            float s = c2 + 1.0f;
            float root2c = c * 1.4142135f;
            a0 = 1.0f;
            b0 = 1.0f / (s + root2c);
            b1 = b0 * 2.0f;
            b2 = b0;
            a1 = (1.0f - c2) * b1;
            a2 = (s - root2c) * b0;
        }
        break;
    case 1:
        {
            float c = (float)tan((double)fc * 3.1415927 / (double)sr);
            float c2 = c * c;
            float s = c2 + 1.0f;
            float root2c = c * 1.4142135f;
            a0 = 1.0f;
            b0 = 1.0f / (s + root2c);
            b1 = b0 * -2.0f;
            b2 = b0;
            a1 = -((c2 - 1.0f) * b1);
            a2 = (s - root2c) * b0;
        }
        break;
    case 2:
        {
            float w = (float)(((double)fc * 6.2831855) / (double)sr);
            float sn = (float)sin((double)w);
            float alpha = sn / (p->q + p->q);
            b0 = alpha;
            b1 = 0.0f;
            b2 = -alpha;
            a0 = 1.0f + alpha;
            a1 = -2.0f * (float)cos((double)w);
            a2 = 1.0f - alpha;
        }
        break;
    case 3:
        {
            float w = (float)(((double)fc * 6.2831855) / (double)sr);
            float sn = (float)sin((double)w);
            float cs = (float)cos((double)w);
            float alpha = sn / (p->q + p->q);
            b0 = 1.0f;
            b1 = -2.0f * cs;
            b2 = 1.0f;
            a0 = alpha + 1.0f;
            a1 = -2.0f * cs;
            a2 = 1.0f - alpha;
        }
        break;
    case 4:
        {
            float A = (float)pow(10.0, (double)p->gain * 0.025);
            float w = (float)(((double)fc * 6.2831855) / (double)sr);
            float cs = (float)cos((double)w);
            float sn = (float)sin((double)w);
            float Ap1 = A + 1.0f;
            float Am1 = A - 1.0f;
            float Am1cs = Am1 * cs;
            float Ap1cs = Ap1 * cs;
            float beta = (float)sqrt((double)A) * sn * (float)sqrt(2.0) * 0.5f;
            float t2 = beta + beta;
            b0 = ((Ap1 - Am1cs) + t2) * A;
            b1 = (Am1 - Ap1cs) * A * 2.0f;
            b2 = ((Ap1 - Am1cs) - t2) * A;
            a0 = Am1cs + t2 + Ap1;
            a1 = (Ap1cs + Am1) * -2.0f;
            a2 = (Am1cs + Ap1) - t2;
        }
        break;
    case 5:
        {
            float A = (float)pow(10.0, (double)p->gain * 0.025);
            float w = (float)(((double)fc * 6.2831855) / (double)sr);
            float cs = (float)cos((double)w);
            float sn = (float)sin((double)w);
            float Ap1 = A + 1.0f;
            float Am1 = A - 1.0f;
            float Am1cs = Am1 * cs;
            float Ap1cs = Ap1 * cs;
            float beta = (float)sqrt((double)A) * sn * (float)sqrt(2.0) * 0.5f;
            float t2 = beta + beta;
            b0 = (Am1cs + t2 + Ap1) * A;
            b1 = (Ap1cs + Am1) * A * -2.0f;
            b2 = ((Am1cs + Ap1) - t2) * A;
            a0 = (Ap1 - Am1cs) + t2;
            a1 = (Am1 - Ap1cs) * 2.0f;
            a2 = (Ap1 - Am1cs) - t2;
        }
        break;
    case 6:
        {
            float w = (float)(((double)fc * 6.2831855) / (double)sr);
            float cs = (float)cos((double)w);
            float A = (float)pow(10.0, (double)p->gain * 0.025);
            float alpha = (float)sin((double)w) / (p->q + p->q);
            float t1 = alpha * A;
            float t2 = alpha / A;
            b0 = t1 + 1.0f;
            b1 = cs * -2.0f;
            b2 = 1.0f - t1;
            a0 = t2 + 1.0f;
            a1 = cs * -2.0f;
            a2 = 1.0f - t2;
        }
        break;
    }

    float invA0 = 1.0f / a0;
    float* out = m_fCoeffs[idx];
    out[0] = invA0 * b0;
    out[1] = invA0 * b1;
    out[2] = invA0 * b2;
    out[3] = -(invA0 * a1);
    out[4] = -(invA0 * a2);
}

// FUNCTION: 009f6080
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
