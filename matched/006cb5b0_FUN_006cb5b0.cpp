// STATUS: MATCH
// DOES: [Math] Makes a 4x4 matrix with four values on its diagonal.
// NAME: Matrix4x4_SetDiagonal_006cb5b0
extern float g_mat4_zero;

struct Mat4 {
    float m[16];
    Mat4* SetDiag(const float* v);
};

// FUNCTION: 006cb5b0
Mat4* Mat4::SetDiag(const float* v) {
    float z = g_mat4_zero;
    m[0] = v[0];
    m[4] = z;
    m[8] = z;
    m[12] = z;
    m[1] = z;
    m[5] = v[1];
    m[9] = z;
    m[13] = z;
    m[2] = z;
    m[6] = z;
    m[10] = v[2];
    m[14] = z;
    m[3] = z;
    m[7] = z;
    m[11] = z;
    m[15] = v[3];
    return this;
}
