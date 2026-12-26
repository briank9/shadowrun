// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Multiplies a matrix by a factor.
// NAME: hkMatrix3_mulScalar
struct Vec4 {
    float x, y, z, w;
    void Scale(float f) {
        x *= f;
        y *= f;
        z *= f;
        w = (float)(double)(f * w);
    }
};
struct Mat3x4 {
    Vec4 rows[3];
    void ScaleAll(float);
};

// FUNCTION: 00b41c00
void Mat3x4::ScaleAll(float scale) {
    for (int i = 0; i < 2; ++i)
        rows[i].Scale(scale);
    const float& q0 = scale;
    for (int i = 2; i < 3; ++i)
        rows[i].Scale(q0);
}
