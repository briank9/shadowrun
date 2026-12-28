// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Works out two weights whose sum is 1 from a delay and a length; from half of the length on they are 1 and 0.
// NAME: Wwise::Diffusion_ComputeWeights
// FUNCTION: 009e10e0
extern float g_fAntiDenormal;

struct Curve {
    unsigned long m_0;
    unsigned long m_4;
    float m_8;
    float m_c;
    void Curve_ComputeSmoothWeights(float x);
};

static inline void FlushDenorm(float& f) {
    float d = *(volatile float*)&g_fAntiDenormal;
    f += d;
    f -= d;
}

void Curve::Curve_ComputeSmoothWeights(float x) {
    float fLen = (float)m_0;
    if (x < fLen * 0.5f) {
        float one = 1.0f;
        float t = one - (x * 2.0f) / fLen;
        float w2 = t * t;
        m_8 = one - w2;
        m_c = w2;
        FlushDenorm(m_8);
        FlushDenorm(m_c);
    } else {
        m_8 = 1.0f;
        m_c = 0.0f;
    }
}
