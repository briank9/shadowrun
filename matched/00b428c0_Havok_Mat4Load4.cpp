// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Sets a 4x4 matrix from four vectors.
// NAME: hkMatrix4_setCols_00b428c0
struct Mat4x4 {
    float m[16];
    void Load4(const float* a, const float* b, const float* c, const float* d);
};
// FUNCTION: 00b428c0
void Mat4x4::Load4(const float* a, const float* b, const float* c, const float* d)
{
    for (int i = 0; i < 4; i++) m[i] = a[i];
    for (int i = 0; i < 4; i++) m[4 + i] = b[i];
    for (int i = 0; i < 4; i++) m[8 + i] = c[i];
    for (int i = 0; i < 4; i++) m[12 + i] = d[i];
}
