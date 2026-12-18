// FUNCTION: 009a6820
// FLAGS: /O2 /Gy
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
