// STATUS: 85.2% 1031 bytes, frame matches; SSE2 xmm register roles/scheduling differ (accessor form per product element searched, all natural)
// DOES: [Math] Looks up two 4x3 transforms for a context, multiplies them through a temporary and writes the product to the output matrix.
struct Matrix {
    float m[4][3];
    Matrix() {}
    Matrix(const Matrix& src) {
        m[0][0] = src.m[0][0];
        m[0][1] = src.m[0][1];
        m[0][2] = src.m[0][2];
        m[1][0] = src.m[1][0];
        m[1][1] = src.m[1][1];
        m[1][2] = src.m[1][2];
        m[2][0] = src.m[2][0];
        m[2][1] = src.m[2][1];
        m[2][2] = src.m[2][2];
        m[3][0] = src.m[3][0];
        m[3][1] = src.m[3][1];
        m[3][2] = src.m[3][2];
    }
    __forceinline float operator()(int i, int j) const { return m[i][j]; }
    __forceinline const float& c(int i, int j) const { return m[i][j]; }
    __forceinline const float* operator[](int i) const { return m[i]; }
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
    product.m[0][0] = right.m[0][0] * left.m[0][0] +
                      left.m[0][1] * right.m[1][0] +
                      left.m[0][2] * right.m[2][0];
    product.m[1][0] = right(0, 0) * left(1, 0) +
                      left(1, 1) * right(1, 0) +
                      left.m[1][2] * right(2, 0);
    product.m[2][0] = left.m[2][1] * right.m[1][0] +
                      right.m[0][0] * left.m[2][0] +
                      left.m[2][2] * right.m[2][0];
    product.m[3][0] = left.m[3][1] * right.m[1][0] +
                      right.m[0][0] * left.m[3][0] +
                      left.m[3][2] * right.m[2][0] +
                      right.m[3][0];
    product.m[0][1] = right.m[0][1] * left.m[0][0] +
                      left.c(0, 1) * right.m[1][1] +
                      left.m[0][2] * right.m[2][1];
    product.m[1][1] = right[0][1] * left(1, 0) +
                      left(1, 1) * right(1, 1) +
                      left(1, 2) * right(2, 1);
    product.m[2][1] = left.m[2][1] * right.m[1][1] +
                      right.m[0][1] * left.m[2][0] +
                      left.m[2][2] * right.m[2][1];
    product.m[3][1] = left.m[3][1] * right.m[1][1] +
                      right.m[0][1] * left.m[3][0] +
                      left.m[3][2] * right.m[2][1] +
                      right.m[3][1];
    product.m[0][2] = right[0][2] * left.m[0][0] +
                      left.m[0][1] * right.m[1][2] +
                      left.m[0][2] * right.m[2][2];
    product.m[1][2] = right.m[0][2] * left.m[1][0] +
                      left.m[1][1] * right[1][2] +
                      left.m[1][2] * right.m[2][2];
    product.m[2][2] = left.m[2][1] * right.m[1][2] +
                      right.m[0][2] * left.m[2][0] +
                      left.m[2][2] * right.m[2][2];
    product.m[3][2] = left.m[3][1] * right.m[1][2] +
                      right.m[0][2] * left.m[3][0] +
                      left.m[3][2] * right.m[2][2] +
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
    return out;
}
