// STATUS: MATCH
// NAME: Matrix4x3_Multiply
// DOES: [Math] Multiplies two matrices that turn and shift (four rows of three values).
// FUNCTION: 0x004fac50
struct Mat4x3 {
    float m[4][3];
};

Mat4x3* __cdecl Mat4x3_Mul(Mat4x3* out, const Mat4x3& a, const Mat4x3& b) {
    out->m[0][0] = a.m[0][0] * b.m[0][0] + a.m[0][1] * b.m[1][0] + a.m[0][2] * b.m[2][0];
    out->m[1][0] = a.m[1][0] * b.m[0][0] + a.m[1][1] * b.m[1][0] + a.m[1][2] * b.m[2][0];
    out->m[2][0] = a.m[2][0] * b.m[0][0] + a.m[2][1] * b.m[1][0] + a.m[2][2] * b.m[2][0];
    out->m[3][0] = a.m[3][0] * b.m[0][0] + a.m[3][1] * b.m[1][0] + a.m[3][2] * b.m[2][0] + b.m[3][0];

    out->m[0][1] = b.m[1][1] * a.m[0][1] + b.m[0][1] * a.m[0][0] + b.m[2][1] * a.m[0][2];
    out->m[1][1] = b.m[0][1] * a.m[1][0] + b.m[1][1] * a.m[1][1] + b.m[2][1] * a.m[1][2];
    out->m[2][1] = b.m[0][1] * a.m[2][0] + b.m[1][1] * a.m[2][1] + b.m[2][1] * a.m[2][2];
    out->m[3][1] = b.m[0][1] * a.m[3][0] + b.m[1][1] * a.m[3][1] + b.m[2][1] * a.m[3][2] + b.m[3][1];

    out->m[0][2] = b.m[1][2] * a.m[0][1] + b.m[0][2] * a.m[0][0] + b.m[2][2] * a.m[0][2];
    out->m[1][2] = a.m[1][0] * b.m[0][2] + b.m[1][2] * a.m[1][1] + b.m[2][2] * a.m[1][2];
    out->m[2][2] = a.m[2][0] * b.m[0][2] + b.m[1][2] * a.m[2][1] + b.m[2][2] * a.m[2][2];
    out->m[3][2] = a.m[3][0] * b.m[0][2] + b.m[1][2] * a.m[3][1] + b.m[2][2] * a.m[3][2] + b.m[3][2];
    return out;
}
