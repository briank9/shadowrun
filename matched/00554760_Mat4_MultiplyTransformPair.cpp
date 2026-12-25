// STATUS: 96.3% all operand roles right; left: 6 rows of scheduling where the last two results (product[2][2], product[3][2]) are stored
// DOES: [Math] Looks up two 4x3 transforms for a context, multiplies them through a temporary and writes the product to the output matrix.
// NOTE: The mix of m[][] and Get() decides the symbol numbers and through them every mulsd/addsd operand order.
struct Matrix {
    float m[4][3];
    Matrix() {}
    Matrix(const Matrix& src) {
        for (int i = 0; i < 4; ++i) { m[i][0] = src.m[i][0]; m[i][1] = src.m[i][1]; m[i][2] = src.m[i][2]; }
    }
    float Get(int row, int col) const { return m[row][col]; }
};
struct Context;
struct Lookup {
    const Matrix& Left(Context*);   // 0x554220
    const Matrix& Right(Context*);  // 0x554290
    Matrix& Mat4_MultiplyTransformPair(Matrix& out, Context* ctx);
};

// FUNCTION: 00554760
Matrix& Lookup::Mat4_MultiplyTransformPair(Matrix& out, Context* ctx)
{
    const Matrix& first = Left(ctx);
    const Matrix right = Right(ctx);
    const Matrix left = first;
    __declspec(align(16)) Matrix product;
    const float by = right.m[0][1], bz = right.m[0][2];
    product.m[0][0] = right.m[0][0] * left.m[0][0] + left.m[0][1] * right.m[1][0] + left.m[0][2] * right.m[2][0];
    product.m[1][0] = left.m[1][0] * right.Get(0,0) + left.m[1][1] * right.m[1][0] + left.m[1][2] * right.m[2][0];
    product.m[2][0] = left.Get(2,0) * right.Get(0,0) + left.Get(2,1) * right.Get(1,0) + left.Get(2,2) * right.Get(2,0);
    product.m[3][0] = left.Get(3,0) * right.Get(0,0) + left.Get(3,1) * right.Get(1,0) + left.Get(3,2) * right.Get(2,0) + right.Get(3,0);
    product.m[0][1] = left.Get(0,0) * by + left.Get(0,1) * right.Get(1,1) + left.Get(0,2) * right.Get(2,1);
    product.m[1][1] = left.Get(1,0) * by + left.Get(1,1) * right.Get(1,1) + left.Get(1,2) * right.Get(2,1);
    product.m[2][1] = left.Get(2,0) * by + left.Get(2,1) * right.Get(1,1) + left.Get(2,2) * right.Get(2,1);
    product.m[3][1] = left.Get(3,0) * by + left.Get(3,1) * right.Get(1,1) + left.Get(3,2) * right.Get(2,1) + right.Get(3,1);
    product.m[0][2] = left.Get(0,0) * bz + left.Get(0,1) * right.Get(1,2) + left.Get(0,2) * right.Get(2,2);
    product.m[1][2] = left.Get(1,0) * bz + left.Get(1,1) * right.Get(1,2) + left.Get(1,2) * right.Get(2,2);
    product.m[2][2] = left.Get(2,0) * bz + left.Get(2,1) * right.Get(1,2) + left.Get(2,2) * right.Get(2,2);
    product.m[3][2] = left.Get(3,0) * bz + left.Get(3,1) * right.Get(1,2) + left.Get(3,2) * right.Get(2,2) + right.Get(3,2);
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
    return out;
}
