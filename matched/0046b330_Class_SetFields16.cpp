// STATUS: MATCH
// NAME: Matrix4x4_Set
// DOES: [Math] Sets all sixteen floats of a matrix to the given values.
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    void operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct Matrix4 {
    Vec4 r[4];
    Matrix4(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7,
            float a8, float a9, float a10, float a11, float a12, float a13, float a14, float a15);
};

// FUNCTION: 0046b330
Matrix4::Matrix4(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7,
                 float a8, float a9, float a10, float a11, float a12, float a13, float a14, float a15)
{
    r[0] = Vec4(a0, a1, a2, a3);
    r[1] = Vec4(a4, a5, a6, a7);
    r[2] = Vec4(a8, a9, a10, a11);
    r[3] = Vec4(a12, a13, a14, a15);
}
