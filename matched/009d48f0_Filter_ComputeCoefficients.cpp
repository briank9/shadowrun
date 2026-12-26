// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Works out the numbers of the low-pass filter for a setting from 0 to 100; at nearly 0 the filter is left out.
// NAME: Wwise::LowPass_ComputeCoefficients
// FUNCTION: 0x009d48f0

#include <math.h>

struct FilterParams {
    unsigned char pad00[0x20];
    float fB0;
    float fB1;
    float fA1;
    float fA2;
    unsigned char pad30[0x14];
    bool bBypass;
};

struct Filter {
    unsigned long u00;
    FilterParams* m_pParams;

    void Filter_ComputeCoefficients(float fVal);
};

void Filter::Filter_ComputeCoefficients(float fVal) {
    float fCutoff;
    if (fVal <= 0.1f) {
        m_pParams->bBypass = true;
    } else if (fVal < 30.0f) {
        fCutoff = (30.0f - fVal) * (13000.0f / 30.0f) + 7000.0f;
        m_pParams->bBypass = false;
    } else {
        fCutoff = 16.797443389892578f * powf(1.09f, 100.0f - fVal);
        m_pParams->bBypass = false;
    }

    if (m_pParams->bBypass || fCutoff >= 24000.0f) {
        m_pParams->bBypass = true;
        return;
    }

    float fC = 1.0f / (float)tan((double)(fCutoff * 6.544985080836341e-05f));
    float fSqrt2C = fC * 1.4142135381698608f;
    float fCSq = fC * fC;
    m_pParams->fB0 = 1.0f / (fCSq + fSqrt2C + 1.0f);
    m_pParams->fB1 = m_pParams->fB0 * 2.0f;
    m_pParams->fA1 = (1.0f - fCSq) * m_pParams->fB0 * -2.0f;
    m_pParams->fA2 = -((1.0f - fSqrt2C + fCSq) * m_pParams->fB0);
}
