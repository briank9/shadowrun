// STATUS: MATCH
// DOES: [Math] Multiplies a 4x4 matrix by a 4x3 matrix whose fourth column counts as 0, 0, 0, 1, and writes the 4x4 result.
// NAME: Math_MultiplyMatrix4x4By4x3
// The operand order of every product comes from the const reference accessor and from plain float arithmetic without casts.
// FLAGS: /O2 /Gy /arch:SSE2
struct Matrix44 {
    float m[4][4];
    float* operator[](int row) { return m[row]; }
    const float& operator()(int row, int col) const { return m[row][col]; }
};
struct Matrix43 {
    float m[4][3];
    const float& operator()(int row, int col) const { return m[row][col]; }
};

// FUNCTION: 006cb0d0
Matrix44* __cdecl FUN_006cb0d0(Matrix44& out, const Matrix44& a, const Matrix43& b)
{
    out[0][0] = a(0, 0) * b(0, 0) + a(0, 1) * b(1, 0) + a(0, 2) * b(2, 0) + a(0, 3) * b(3, 0);
    out[1][0] = a(1, 0) * b(0, 0) + a(1, 1) * b(1, 0) + a(1, 2) * b(2, 0) + a(1, 3) * b(3, 0);
    out[2][0] = a(2, 0) * b(0, 0) + a(2, 1) * b(1, 0) + a(2, 2) * b(2, 0) + a(2, 3) * b(3, 0);
    out[3][0] = a(3, 0) * b(0, 0) + a(3, 1) * b(1, 0) + a(3, 2) * b(2, 0) + a(3, 3) * b(3, 0);
    out[0][1] = a(0, 0) * b(0, 1) + a(0, 1) * b(1, 1) + a(0, 2) * b(2, 1) + a(0, 3) * b(3, 1);
    out[1][1] = a(1, 0) * b(0, 1) + a(1, 1) * b(1, 1) + a(1, 2) * b(2, 1) + a(1, 3) * b(3, 1);
    out[2][1] = a(2, 0) * b(0, 1) + a(2, 1) * b(1, 1) + a(2, 2) * b(2, 1) + a(2, 3) * b(3, 1);
    out[3][1] = a(3, 0) * b(0, 1) + a(3, 1) * b(1, 1) + a(3, 2) * b(2, 1) + a(3, 3) * b(3, 1);
    out[0][2] = a(0, 0) * b(0, 2) + a(0, 1) * b(1, 2) + a(0, 2) * b(2, 2) + a(0, 3) * b(3, 2);
    out[1][2] = a(1, 0) * b(0, 2) + a(1, 1) * b(1, 2) + a(1, 2) * b(2, 2) + a(1, 3) * b(3, 2);
    out[2][2] = a(2, 0) * b(0, 2) + a(2, 1) * b(1, 2) + a(2, 2) * b(2, 2) + a(2, 3) * b(3, 2);
    out[3][2] = a(3, 0) * b(0, 2) + a(3, 1) * b(1, 2) + a(3, 2) * b(2, 2) + a(3, 3) * b(3, 2);
    out[0][3] = a(0, 3);
    out[1][3] = a(1, 3);
    out[2][3] = a(2, 3);
    out[3][3] = a(3, 3);
    return &out;
}
