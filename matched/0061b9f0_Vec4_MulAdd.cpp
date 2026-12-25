// FUNCTION: 0x0061b9f0
// STATUS: MATCH
// DOES: [Math] Adds the product of two vectors, value by value, to a third one and stores the result (four values).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec4 {
    float x, y, z, w;
    void MulAdd(const Vec4& c, const Vec4& a, const Vec4& b);
};

void Vec4::MulAdd(const Vec4& c, const Vec4& a, const Vec4& b) {
    x = (float)((double)a.x * (double)b.x + (double)c.x);
    y = (float)((double)a.y * (double)b.y + (double)c.y);
    z = (float)((double)a.z * (double)b.z + (double)c.z);
    w = (float)((double)a.w * (double)b.w + (double)c.w);
}
