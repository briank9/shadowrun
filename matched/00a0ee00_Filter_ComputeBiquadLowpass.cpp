// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Works out the numbers of a filter that lets the tones below a frequency through.
// NAME: Wwise::Biquad_SetLowPass
// FUNCTION: 0x00a0ee00

#include <math.h>

struct BiquadFilter {
    float m_b0;
    float m_b1;
    float m_b2;
    float m_a1;
    float m_a2;

    void Filter_ComputeBiquadLowpass(float in_fCutFreq, float in_fSampleRate);
};

void BiquadFilter::Filter_ComputeBiquadLowpass(float in_fCutFreq, float in_fSampleRate) {
    float fOmega = 1.0f / (float)tan(3.1415927410125732f * (in_fCutFreq / in_fSampleRate));
    float fSqrt2Omega = 1.4142135381698608f * fOmega;
    float fOmega2 = fOmega * fOmega;
    float fA0 = 1.0f / (fOmega2 + fSqrt2Omega + 1.0f);
    m_b1 = 2.0f * fA0;
    m_b0 = fA0;
    m_b2 = fA0;
    m_a1 = 2.0f * fA0 * (1.0f - fOmega2);
    m_a2 = fA0 * (1.0f - fSqrt2Omega + fOmega2);
}
