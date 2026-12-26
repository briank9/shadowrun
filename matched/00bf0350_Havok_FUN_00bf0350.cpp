// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Multiplies the fourth value of a vector by a number.
// NAME: hkSolver_ScaleW
struct Hv_bf0350 {
    char pad_0[0xc];
    float f_c;
};

// FUNCTION: 00bf0350
void FUN_00bf0350(Hv_bf0350* p, float k)
{
    p->f_c = p->f_c * k;
}
