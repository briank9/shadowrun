// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Works out several dot products at once.
// NAME: hkVector4_dotSeveral_00b0c2f0
// FUNCTION: 00b0c2f0
void Dot4x_00b0c2f0(const float* a, const float* v0, const float* v1, const float* v2, const float* v3, float* out) {
    out[0] = v0[1] * a[1] + a[0] * v0[0] + v0[2] * a[2];
    out[1] = v1[1] * a[1] + a[0] * v1[0] + v1[2] * a[2];
    out[2] = v2[1] * a[1] + a[0] * v2[0] + v2[2] * a[2];
    out[3] = v3[1] * a[1] + a[0] * v3[0] + v3[2] * a[2];
}
