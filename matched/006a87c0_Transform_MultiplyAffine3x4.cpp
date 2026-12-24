// STATUS: MATCH
// DOES: [Math] Multiplies two 4x3 matrices.
// NAME: Matrix4x3_Multiply_006a87c0
struct Matrix {
    float m[4][3];
    __forceinline float operator()(int i, int j) const { return m[i][j]; }
};

struct Transform {
    char pad[0x90];
    Matrix transform;
    void Transform_MultiplyAffine3x4(const Matrix&);
};

// FUNCTION: 006a87c0
void Transform::Transform_MultiplyAffine3x4(const Matrix& right)
{
    const Matrix& left = transform;
    volatile Matrix& out = transform;
    __declspec(align(16)) Matrix product;
    product.m[0][0] = left(0, 0) * right.m[0][0] +
                      left(0, 1) * right.m[1][0] +
                      left(0, 2) * right.m[2][0];
    product.m[1][0] = left(1, 0) * right.m[0][0] +
                      left(1, 1) * right.m[1][0] +
                      left(1, 2) * right.m[2][0];
    product.m[2][0] = left(2, 0) * right.m[0][0] +
                      left(2, 1) * right.m[1][0] +
                      left(2, 2) * right.m[2][0];
    product.m[3][0] = left(3, 0) * right.m[0][0] +
                      left(3, 1) * right.m[1][0] +
                      left(3, 2) * right.m[2][0] +
                      right.m[3][0];
    product.m[0][1] = left(0, 0) * right.m[0][1] +
                      left(0, 1) * right.m[1][1] +
                      left(0, 2) * right.m[2][1];
    product.m[1][1] = left(1, 0) * right.m[0][1] +
                      left(1, 1) * right.m[1][1] +
                      left(1, 2) * right.m[2][1];
    product.m[2][1] = left(2, 0) * right.m[0][1] +
                      left(2, 1) * right.m[1][1] +
                      left(2, 2) * right.m[2][1];
    product.m[3][1] = left(3, 0) * right.m[0][1] +
                      left(3, 1) * right.m[1][1] +
                      left(3, 2) * right.m[2][1] +
                      right.m[3][1];
    product.m[0][2] = left(0, 0) * right.m[0][2] +
                      left(0, 1) * right.m[1][2] +
                      left(0, 2) * right.m[2][2];
    product.m[1][2] = left(1, 0) * right.m[0][2] +
                      left(1, 1) * right.m[1][2] +
                      left(1, 2) * right.m[2][2];
    product.m[2][2] = left(2, 0) * right.m[0][2] +
                      left(2, 1) * right.m[1][2] +
                      left(2, 2) * right.m[2][2];
    product.m[3][2] = left(3, 0) * right.m[0][2] +
                      left(3, 1) * right.m[1][2] +
                      left(3, 2) * right.m[2][2] +
                      right.m[3][2];

    out.m[0][0] = product.m[0][0];
    out.m[0][1] = product.m[0][1];
    out.m[0][2] = product.m[0][2];
    out.m[1][0] = product.m[1][0];
    out.m[1][1] = product.m[1][1];
    out.m[1][2] = product.m[1][2];
    out.m[2][0] = product.m[2][0];
    out.m[2][1] = product.m[2][1];
    out.m[2][2] = product.m[2][2];
    out.m[3][0] = product.m[3][0];
    out.m[3][1] = product.m[3][1];
    out.m[3][2] = product.m[3][2];
}
