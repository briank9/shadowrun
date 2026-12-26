// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Multiplies a matrix with another in place.
// NAME: hkMatrix3_setMulEq
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void set(const Vec4& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
    }
};
struct Matrix {
    Vec4 a, b, c;
    void multiply(const Matrix&, const Matrix&);
    void transform(const Matrix&);
};

// FUNCTION: 00b41fa0
void Matrix::transform(const Matrix& rhs) {
    Matrix result;
    result.multiply(*this, rhs);
    a.set(result.a);
    b.set(result.b);
    c.set(result.c);
}
