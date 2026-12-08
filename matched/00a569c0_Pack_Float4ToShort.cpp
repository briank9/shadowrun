// STATUS: MATCH
// FLAGS: /O2 /Gy
union V4 { float f[4]; unsigned u[4]; };

// FUNCTION: 00a569c0
void Pack_Float4ToShort(const float* a, const float* b, const float* c, short* out)
{
    __declspec(align(16)) V4 t;
    int i;
    for (i = 0; i < 4; i++) t.f[i] = a[i] + b[i];
    for (i = 0; i < 4; i++) t.f[i] = c[i] * t.f[i];
    for (i = 0; i < 4; i++) { t.f[i] = t.f[i] + 196608.0; out[i] = (short)(t.u[i] >> 6); }
}
