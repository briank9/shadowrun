// STATUS: 46.8% (1308 vs 1296 B, insn 58%) in-place normalisation by 1/a0; left: xmm numbering of the six coefficients at the join (orig b0,b1,a0,b2,a1,a2 = xmm0..5, ours b0,b1,b2,a1,a2,a0; not changed by declaration order, case-0 statement order, store order or a0/a2 sum forms), case 4 spills A+1 and does two sums on x87 (0xb bytes longer), case 6 9 bytes longer
// NAME: Wwise::CAkBiquadFilter::ComputeCoefs
// DOES: [Audio] Works out the five biquad filter coefficients of one channel for the chosen filter type (low pass, high pass, band pass, notch, low shelf, high shelf, peaking) from frequency, gain and Q, clamped to half the sample rate.
// FUNCTION: 009f5660
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>

struct BiquadCoeffs {
    float b0, b1, b2, a1, a2;
};

struct BiquadParams {
    int eType;      // +0x00
    float fGain;    // +0x04
    float fFreq;    // +0x08
    float fQ;       // +0x0c
};

struct BiquadFilter {
    unsigned char pad0[0x10];
    unsigned int m_uSampleRate;     // +0x10
    BiquadCoeffs m_Coefs[1];        // +0x14

    void ComputeCoefs(int iChannel, BiquadParams* pParams);
};

void BiquadFilter::ComputeCoefs(int iChannel, BiquadParams* pParams) {
    float fFreq = pParams->fFreq;
    float fRate = (float)m_uSampleRate;
    float fMax = fRate * 0.5f;
    if (fFreq >= fMax) fFreq = fMax;

    float b0, b1, b2, a0, a1, a2;
    switch (pParams->eType) {
    case 0: {
        float c = 1.0f / (float)tan((fFreq * 3.1415927f) / fRate);
        float s2c = c * 1.4142135f;
        float c2 = c * c;
        a0 = 1.0f;
        float c2p1 = c2 + 1.0f;
        b0 = 1.0f / (c2p1 + s2c);
        b1 = b0 * 2.0f;
        b2 = b0;
        a1 = b1 * (1.0f - c2);
        a2 = b0 * (c2p1 - s2c);
        break;
    }
    case 1: {
        float c = (float)tan((fFreq * 3.1415927f) / fRate);
        float s2c = c * 1.4142135f;
        float c2 = c * c;
        a0 = 1.0f;
        float c2p1 = c2 + 1.0f;
        b0 = 1.0f / (c2p1 + s2c);
        b1 = b0 * -2.0f;
        b2 = b0;
        a1 = -(b1 * (c2 - 1.0f));
        a2 = b0 * (c2p1 - s2c);
        break;
    }
    case 2: {
        float w = (fFreq * 6.2831855f) / fRate;
        float alpha = (float)sin(w) / (pParams->fQ + pParams->fQ);
        b0 = alpha;
        b1 = 0.0f;
        b2 = -alpha;
        a0 = 1.0f + alpha;
        a1 = (float)cos(w) * -2.0f;
        a2 = 1.0f - alpha;
        break;
    }
    case 3: {
        float w = (fFreq * 6.2831855f) / fRate;
        float alpha = (float)sin(w) / (pParams->fQ + pParams->fQ);
        b0 = 1.0f;
        b1 = (float)cos(w) * -2.0f;
        b2 = 1.0f;
        a0 = alpha + 1.0f;
        a1 = b1;
        a2 = 1.0f - alpha;
        break;
    }
    case 4: {
        float A = powf(10.0f, pParams->fGain * 0.025f);
        float w = (fFreq * 6.2831855f) / fRate;
        float Ap1 = A + 1.0f;
        float Am1 = A - 1.0f;
        float cs = (float)cos(w);
        float Am1cs = Am1 * cs;
        float Ap1cs = Ap1 * cs;
        float alpha = (float)(sin(w) * sqrt((1.0f / A + A) * 0.0f + 2.0f) * 0.5f);
        float t = 2.0f * (float)sqrt(A) * alpha;
        b0 = A * ((Ap1 - Am1cs) + t);
        b1 = 2.0f * A * (Am1 - Ap1cs);
        b2 = A * ((Ap1 - Am1cs) - t);
        a0 = Ap1 + Am1cs + t;
        a1 = -2.0f * (Am1 + Ap1cs);
        a2 = Ap1 + Am1cs - t;
        break;
    }
    case 5: {
        float A = powf(10.0f, pParams->fGain * 0.025f);
        float w = (fFreq * 6.2831855f) / fRate;
        float Ap1 = A + 1.0f;
        float Am1 = A - 1.0f;
        float cs = (float)cos(w);
        float Am1cs = Am1 * cs;
        float Ap1cs = Ap1 * cs;
        float alpha = (float)(sin(w) * sqrt((1.0f / A + A) * 0.0f + 2.0f) * 0.5f);
        float t = 2.0f * (float)sqrt(A) * alpha;
        b0 = A * (Ap1 + Am1cs + t);
        b1 = -2.0f * A * (Am1 + Ap1cs);
        b2 = A * (Ap1 + Am1cs - t);
        a0 = (Ap1 - Am1cs) + t;
        a1 = 2.0f * (Am1 - Ap1cs);
        a2 = (Ap1 - Am1cs) - t;
        break;
    }
    case 6: {
        float w = (fFreq * 6.2831855f) / fRate;
        float cs = (float)cos(w);
        float A = powf(10.0f, pParams->fGain * 0.025f);
        float alpha = (float)sin(w) / (pParams->fQ + pParams->fQ);
        float aA = alpha * A;
        float adA = alpha / A;
        b0 = aA + 1.0f;
        b1 = cs * -2.0f;
        b2 = 1.0f - aA;
        a0 = adA + 1.0f;
        a1 = b1;
        a2 = 1.0f - adA;
        break;
    }
    }

    a0 = 1.0f / a0;
    b0 *= a0; b1 *= a0; b2 *= a0; a1 *= a0; a2 *= a0;
    m_Coefs[iChannel].b0 = b0;
    m_Coefs[iChannel].b1 = b1;
    m_Coefs[iChannel].b2 = b2;
    m_Coefs[iChannel].a1 = -a1;
    m_Coefs[iChannel].a2 = -a2;
}
