// STATUS: PARTIAL 23.0%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009cffe0
// NAME: Wwise::Filter_ApplySummedOffsets

struct Coeffs {
    float c[14];
};

struct Param {
    int m_ptr;
    int pad[7];
    int m_sub; // +0x20
};

struct Filter {
    int* m_pState; // +0x00

    void ComputeCoeffs(Coeffs* out, int* sub, float k); // 0x009cf410
    void Accumulate(int* pOut, int* pState, float a, float b); // 0x009cf5a0
    void ApplySummedOffsets(Param* param);
};

void Filter::ApplySummedOffsets(Param* param) {
    int state = *m_pState;
    int cur = param->m_ptr;
    Coeffs c;
    ComputeCoeffs(&c, &param->m_sub, 0.001953125f);
    Accumulate(&cur, &state, c.c[0] + c.c[4] + c.c[6] + c.c[12], c.c[1] + c.c[5] + c.c[7] + c.c[13]);
    cur = param->m_ptr;
    Accumulate(&cur, &state, c.c[2] + c.c[8] + c.c[10] + c.c[4], c.c[3] + c.c[9] + c.c[11] + c.c[5]);
}
