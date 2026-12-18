// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 009e10e0

struct Curve {
    unsigned long m_0;
    unsigned long m_4;
    float m_8;
    float m_c;

    void Curve_ComputeSmoothWeights(float x);
};

void Curve::Curve_ComputeSmoothWeights(float x) {
    float fLen = (float)m_0;
    if (x < fLen * 0.5f) {
        float t = 1.0f - (x * 2.0f) / fLen;
        float w2 = t * t;
        m_8 = 1.0f - w2;
        m_c = w2;
        m_8 = (m_8 + 1e-18f) - 1e-18f;
        m_c = (m_c + 1e-18f) - 1e-18f;
    } else {
        m_8 = 1.0f;
        m_c = 0.0f;
    }
}
