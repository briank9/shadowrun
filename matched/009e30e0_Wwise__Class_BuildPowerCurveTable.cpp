// STATUS: MATCH
// DOES: [Audio] Builds two tables of 16 gains from integer delay times: 0.001 to the power of time / (count * scale), and one minus that value (reverb decay).
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>
struct ReverbDecay16 {
    unsigned int m_count;
    int pad04[51];
    unsigned int m_in[16];
    float m_out1[16];
    float m_out2[16];
    __forceinline void FillGains(float inv) {
        for (int i = 0; i < 16; ++i) {
            float p = (float)pow(0.001f, m_in[i] * inv);
            m_out1[i] = 1.0f - p;
            m_out2[i] = p;
        }
    }
    __forceinline void FillFromTotal(float total) { FillGains(1.0f / total); }
    void Build(float scale);
};
// FUNCTION: 009e30e0
void ReverbDecay16::Build(float scale) {
    scale = m_count * scale;
    FillFromTotal(scale);
}
