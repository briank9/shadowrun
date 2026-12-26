// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Copies a matrix with rows and columns exchanged.
// NAME: hkMatrix3_setTranspose_00bdc9c0
struct Matrix3 {
    float m[3][4];
    void Transpose(const Matrix3& src);
};

// FUNCTION: 00bdc9c0
void Matrix3::Transpose(const Matrix3& src)
{
    m[0][0] = src.m[0][0];
    m[1][1] = src.m[1][1];
    m[2][2] = src.m[2][2];
    m[0][3] = 0;
    m[1][3] = 0;
    m[2][3] = 0;
    m[0][1] = src.m[1][0];
    m[1][0] = src.m[0][1];
    m[0][2] = src.m[2][0];
    m[2][0] = src.m[0][2];
    m[1][2] = src.m[2][1];
    m[2][1] = src.m[1][2];
}
