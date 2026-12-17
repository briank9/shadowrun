// STATUS: MATCH
extern const float k_f24;
struct F16 { float f[16]; };
// FUNCTION: 00408a00
void F16_Init(F16* p) {
    p->f[14] = 0.0f;
    p->f[13] = 0.0f;
    p->f[12] = 0.0f;
    p->f[11] = 0.0f;
    p->f[9] = 0.0f;
    p->f[8] = 0.0f;
    p->f[7] = 0.0f;
    p->f[6] = 0.0f;
    p->f[4] = 0.0f;
    p->f[3] = 0.0f;
    p->f[2] = 0.0f;
    p->f[1] = 0.0f;
    { float k = k_f24; p->f[15] = k; p->f[10] = k; p->f[5] = k; p->f[0] = k; }
}
