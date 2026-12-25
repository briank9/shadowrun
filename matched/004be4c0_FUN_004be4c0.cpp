// STATUS: MATCH
// NAME: Vec4_SetProduct
// DOES: [Math] Sets a vector of four floats to the product of two vectors, value by value.
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4* Mul(const Vec4& a, const Vec4& b);
};
// FUNCTION: 004be4c0
Vec4* Vec4::Mul(const Vec4& a, const Vec4& b) {
    x = (float)((double)a.x * (double)b.x);
    y = (float)((double)a.y * (double)b.y);
    z = (float)((double)a.z * (double)b.z);
    w = (float)((double)a.w * (double)b.w);
    return this;
}
