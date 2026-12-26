// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Turns a direction by the inverse rotation of a matrix.
// NAME: hkVector4_setTransformedInverseDir
struct Matrix { float m[3][4]; };
struct Vector {
    float x, y, z, w;
    void Transform(const Matrix &, const Vector &);
};

// FUNCTION: 00a55780
void Vector::Transform(const Matrix &mat, const Vector &v) {
    float a = v.x, b = v.y, c = v.z;
    x = mat.m[0][0] * a + mat.m[0][1] * b + mat.m[0][2] * c;
    y = mat.m[1][0] * a + mat.m[1][1] * b + mat.m[1][2] * c;
    z = mat.m[2][0] * a + mat.m[2][1] * b + mat.m[2][2] * c;
    w = 0.0f;
}
