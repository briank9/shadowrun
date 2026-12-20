// STATUS: 96.8% (from twin 004be4c0)
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4* Mul(const Vec4& a, const Vec4& b);
};
// FUNCTION: 004be440
Vec4* Vec4::Mul(const Vec4& a, const Vec4& b) {
    x = (float)((double)a.x * (double)b.x);
    y = (float)((double)a.y * (double)b.y);
    z = (float)((double)a.z * (double)b.z);
    w = (float)((double)a.w * (double)b.w);
    return this;
}
