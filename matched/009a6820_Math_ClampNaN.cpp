// STATUS: MATCH
// FUNCTION: 009a6820
// FLAGS: /O2 /Gy
// DOES: [Audio] Turns a linear volume into decibels: brings it between 1 and 10 in steps of 20 dB and reads the rest from a table; -96.3 for zero or less.
// NAME: Wwise::CurveTables_LinearToDecibel
// COMPILER: 1310

struct Curve {
    float Curve_EvaluateClamped(float fVal);
};

struct MathConv {
    unsigned long m_0;
    Curve* m_pCurve;

    float Math_ClampNaN(float in_fVal);
};

float MathConv::Math_ClampNaN(float in_fVal) {
    if (in_fVal <= 0.0f) {
        return -96.3f;
    }
    float fOffset = 0.0f;
    while (in_fVal > 10.0f) {
        in_fVal *= 0.1f;
        fOffset += 20.0f;
    }
    while (in_fVal < 1.0f) {
        in_fVal *= 10.0f;
        fOffset -= 20.0f;
    }
    return m_pCurve->Curve_EvaluateClamped(in_fVal) + fOffset;
}
