// STATUS: MATCH
// COMPILER: 1310
// NAME: Wwise::Filter_ApplySummedOffsets
// DOES: [Audio] Computes the filter coefficients and mixes the input twice with summed gains.
// FLAGS: /O2 /Gy
// FUNCTION: 009cffe0

struct Gains { float v[12]; };
struct Coeffs { float c[14]; Coeffs(const Gains* in, float scale); }; // 0x009cf410
struct Param { float* m_pOut; int pad[7]; Gains m_gains; };
struct Filter {
    float** m_pState; // +0x00
    void Accumulate(float** ppIn, float** ppOut, float gain, float step); // 0x009cf5a0
    void ApplySummedOffsets(Param* param);
};

void Filter::ApplySummedOffsets(Param* param) {
    float* in = *m_pState; float* out = param->m_pOut;
    Coeffs c(&param->m_gains, 0.001953125f);
    Accumulate(&out, &in, c.c[12] + c.c[6] + c.c[4] + c.c[0], c.c[13] + c.c[7] + c.c[5] + c.c[1]);
    out = param->m_pOut;
    Accumulate(&out, &in, c.c[4] + c.c[10] + c.c[8] + c.c[2], c.c[5] + c.c[11] + c.c[9] + c.c[3]);
}
