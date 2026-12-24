// STATUS: 47.4% (left: xmm register numbering of the six coefficients at the join, orig b0,b1,a0,b2,a1,a2 = xmm0..5, and the order of the x87 and SSE instructions in the shelf and peak cases)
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

    float b0, b1, a0, b2, a1, a2;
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
        float c2p1 = c2 + a0;
        b0 = a0 / (c2p1 + s2c);
        b1 = b0 * -2.0f;
        b2 = b0;
        a1 = -((c2 - a0) * b1);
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
        float cs = (float)cos(w);
        float alpha = (float)(sin(w) * sqrt((1.0f / A + A) * 0.0f + 2.0f) * 0.5f);
        float Ap1 = A + 1.0f;
        float Am1 = A - 1.0f;
        float Am1cs = Am1 * cs;
        float Ap1cs = Ap1 * cs;
        float t = 2.0f * (float)sqrt(A) * alpha;
        b0 = ((Ap1 - Am1cs) + t) * A;
        b1 = (Am1 - Ap1cs) * A * 2.0f;
        b2 = ((Ap1 - Am1cs) - t) * A;
        a0 = Am1cs + t + Ap1;
        a1 = (Ap1cs + Am1) * -2.0f;
        a2 = Am1cs + Ap1 - t;
        break;
    }
    case 5: {
        float A = powf(10.0f, pParams->fGain * 0.025f);
        float w = (fFreq * 6.2831855f) / fRate;
        float cs = (float)cos(w);
        float alpha = (float)(sin(w) * sqrt((1.0f / A + A) * 0.0f + 2.0f) * 0.5f);
        float Ap1 = A + 1.0f;
        float Am1 = A - 1.0f;
        float Am1cs = Am1 * cs;
        float Ap1cs = Ap1 * cs;
        float t = 2.0f * (float)sqrt(A) * alpha;
        b0 = (Am1cs + t + Ap1) * A;
        b1 = (Ap1cs + Am1) * A * -2.0f;
        b2 = (Am1cs + Ap1 - t) * A;
        a0 = (Ap1 - Am1cs) + t;
        a1 = (Am1 - Ap1cs) * 2.0f;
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
    m_Coefs[iChannel].b0 = b0 * a0;
    m_Coefs[iChannel].b1 = b1 * a0;
    m_Coefs[iChannel].b2 = b2 * a0;
    m_Coefs[iChannel].a1 = -(a1 * a0);
    m_Coefs[iChannel].a2 = -(a2 * a0);
}
