// STATUS: MATCH
// DOES: [Menus] Sets the floats at 12 places from offset 0x38 to 4 of the given record to zero and sets the floats at offsets 0x3c, 0x28, 0x14 and 0 of the given record to 1.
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
