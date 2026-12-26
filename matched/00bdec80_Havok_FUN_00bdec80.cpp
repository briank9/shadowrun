// STATUS: MATCH (gen_clusters: J32)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Writes the solver command 0x16 with a vector and a number. Judging by its use: a change of speed for one of the bodies.
// NAME: hkSolverSchema_SetType16
// hkVector4 copy + int, then x nudged by a double constant (1.1920928955078125e-07) and the low byte overwritten with 0x16.
struct V4 { float f[4]; };
struct S { float f[4]; int i; void Set(const V4& x, int v); };

// FUNCTION: 00bdec80
void S::Set(const V4& x, int v)
{
    f[0] = x.f[0]; f[1] = x.f[1]; f[2] = x.f[2]; f[3] = x.f[3];
    i = v;
    f[0] = (float)(f[0] + 1.1920928955078125e-07);
    *(unsigned char*)this = 0x16;
}
