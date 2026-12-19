// STATUS: 24.8% partial (107B vs 121B; orig uses divss xmm0)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
#include <math.h>
struct Curve {
    unsigned int m_count;
    int pad[27];
    int m_in[8];
    float m_out1[8];
    float m_out2[8];
    void Curve_BuildPowTable(float scale);
};

// FUNCTION: 009e2c10
void Curve::Curve_BuildPowTable(float scale) {
    float inv = 1.0f / ((float)m_count * scale);
    for (int i = 0; i < 8; ++i) {
        double p = pow((double)0.001, (double)((float)(unsigned int)m_in[i] * inv));
        m_out1[i] = (float)(1.0 - p);
        m_out2[i] = (float)p;
    }
}
