// FLAGS: /O2 /Gy /arch:SSE2
// COMPILER: 1310
// FUNCTION: 009e30e0 ?BuildPowerCurveTable@Curve@@QAEXM@Z
#include <math.h>
struct Curve {
    unsigned long m_max;
    unsigned char pad04[0xd0 - 0x04];
    unsigned long m_x[16];
    float m_a[16];
    float m_b[16];
    void BuildPowerCurveTable(float scale);
};

void Curve::BuildPowerCurveTable(float scale) {
    float inv = 1.0f / ((float)m_max * scale);
    for (int i = 0; i < 16; ++i) {
        double p = pow(2.0, (double)((float)m_x[i] * inv));
        m_a[i] = (float)(1.0 - p);
        m_b[i] = (float)p;
    }
}
