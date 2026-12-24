// STATUS: 89.3% partial (121/121B; one extra movss before the divss)
// DOES: [Audio] Builds two tables from integer times: 0.001 to the power of time / (count * scale), and one minus that value.
// NOTE: no-code knob: volatile reads and writes of the parameter 'scale' keep it in memory, as in the original.
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>
struct Curve {
    unsigned int m_count;
    unsigned char pad04[0xd0 - 0x04];
    int m_in[16];
    float m_out1[16];
    float m_out2[16];
    void BuildPowerCurveTable(float scale);
};

// FUNCTION: 009e30e0
void Curve::BuildPowerCurveTable(float scale) {
    scale = (float)m_count * scale;
    { float one = 1.0f; one /= *(volatile float*)&scale; *(volatile float*)&scale = one; }
    for (int i = 0; i < 16; ++i) {
        float p = (float)pow((double)0.001f, (double)((float)(unsigned int)m_in[i] * *(volatile float*)&scale));
        m_out1[i] = 1.0f - p;
        m_out2[i] = p;
    }
}
