// STATUS: 16.3% differs
extern float g_f_zero_004026b0;   // 0x00f1b18c
extern float g_f_one_004026b0;    // 0x00f1b190
struct Mat4 {
    float m[16];
    void SetIdentity();
};

// FUNCTION: 004026b0
void Mat4::SetIdentity() {
    float zero = g_f_zero_004026b0;
    float one = g_f_one_004026b0;
    m[0] = one;
    m[4] = zero;
    m[8] = zero;
    m[12] = zero;
    m[1] = zero;
    m[5] = one;
    m[9] = zero;
    m[13] = zero;
    m[2] = zero;
    m[6] = zero;
    m[10] = one;
    m[14] = zero;
    m[3] = zero;
    m[7] = zero;
    m[11] = zero;
    m[15] = one;
}
