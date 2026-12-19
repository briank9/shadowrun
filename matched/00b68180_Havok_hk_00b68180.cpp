// FUNCTION: 00b68180
// NAME: Havok::hk_00b68180
// SIZE: 1153
// COMPILER: RTM
// FLAGS: /O2 /Gy

void __cdecl hk_00b68180(float* m, float* out) {
    float c0 = m[5] * m[10] - m[6] * m[9];
    float c1 = m[6] * m[8] - m[4] * m[10];
    float c2 = m[4] * m[9] - m[5] * m[8];
    float det = m[0] * c0 + m[1] * c1 + m[2] * c2;
    float invDet = 1.0f / det;
    out[0] = c0 * invDet;
    out[4] = c1 * invDet;
    out[8] = c2 * invDet;
    out[1] = (m[2] * m[9] - m[1] * m[10]) * invDet;
    out[5] = (m[0] * m[10] - m[2] * m[8]) * invDet;
    out[9] = (m[1] * m[8] - m[0] * m[9]) * invDet;
    out[2] = (m[1] * m[6] - m[2] * m[5]) * invDet;
    out[6] = (m[2] * m[4] - m[0] * m[6]) * invDet;
    out[10] = (m[0] * m[5] - m[1] * m[4]) * invDet;
}
