// STATUS: 89.3% partial (121/121B; one extra movss before the divss)
// DOES: [Audio] Builds two tables from integer times: 0.001 to the power of time / (count * scale), and one minus that value.
// NOTE: no-code knob: volatile reads and writes of the parameter 'scale' keep it in memory, as in the original.
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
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
    scale = (float)m_count * scale;
    { float one = 1.0f; one /= *(volatile float*)&scale; *(volatile float*)&scale = one; }
    for (int i = 0; i < 8; ++i) {
        float p = (float)pow((double)0.001f, (double)((float)(unsigned int)m_in[i] * *(volatile float*)&scale));
        m_out1[i] = 1.0f - p;
        m_out2[i] = p;
    }
}
