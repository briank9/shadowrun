// STATUS: MATCH
// DOES: [Rendering] Multiplies the world matrix of a group of shader parameters with its camera matrix.
// NAME: ParameterScope::GetPlaceSeenFromCamera
struct Matrix {
    float m[4][3];
};

struct Table {
    const Matrix& Lookup_GetValueOrZero(int);
    const Matrix& Table_GetEntryIfPresent(int);
    Matrix* Mat4x3_Multiply(Matrix*, int);
};

// FUNCTION: 00554370
Matrix* Table::Mat4x3_Multiply(Matrix* out, int key)
{
    __declspec(align(16)) Matrix& product = *out;
    const Matrix& left = Lookup_GetValueOrZero(key);
    const Matrix& right = Table_GetEntryIfPresent(key);
    product.m[0][0] = left.m[0][0] * right.m[0][0] +
                      left.m[0][1] * right.m[1][0] +
                      left.m[0][2] * right.m[2][0];
    product.m[1][0] = left.m[1][0] * right.m[0][0] +
                      left.m[1][1] * right.m[1][0] +
                      left.m[1][2] * right.m[2][0];
    product.m[2][0] = left.m[2][0] * right.m[0][0] +
                      left.m[2][1] * right.m[1][0] +
                      left.m[2][2] * right.m[2][0];
    product.m[3][0] = left.m[3][0] * right.m[0][0] +
                      left.m[3][1] * right.m[1][0] +
                      left.m[3][2] * right.m[2][0] +
                      right.m[3][0];
    product.m[0][1] = left.m[0][0] * right.m[0][1] +
                      left.m[0][1] * right.m[1][1] +
                      left.m[0][2] * right.m[2][1];
    product.m[1][1] = left.m[1][0] * right.m[0][1] +
                      left.m[1][1] * right.m[1][1] +
                      left.m[1][2] * right.m[2][1];
    product.m[2][1] = left.m[2][0] * right.m[0][1] +
                      left.m[2][1] * right.m[1][1] +
                      left.m[2][2] * right.m[2][1];
    product.m[3][1] = left.m[3][0] * right.m[0][1] +
                      left.m[3][1] * right.m[1][1] +
                      left.m[3][2] * right.m[2][1] +
                      right.m[3][1];
    product.m[0][2] = left.m[0][0] * right.m[0][2] +
                      left.m[0][1] * right.m[1][2] +
                      left.m[0][2] * right.m[2][2];
    product.m[1][2] = left.m[1][0] * right.m[0][2] +
                      left.m[1][1] * right.m[1][2] +
                      left.m[1][2] * right.m[2][2];
    product.m[2][2] = left.m[2][0] * right.m[0][2] +
                      left.m[2][1] * right.m[1][2] +
                      left.m[2][2] * right.m[2][2];
    product.m[3][2] = left.m[3][0] * right.m[0][2] +
                      left.m[3][1] * right.m[1][2] +
                      left.m[3][2] * right.m[2][2] +
                      right.m[3][2];
    return out;
}
