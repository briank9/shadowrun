// STATUS: MATCH
// DOES: [Math] Adds two four-float vectors (computed in double precision) into this one and returns it.
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4* Add(const Vec4& a, const Vec4& b);
};
// FUNCTION: 004be440
Vec4* Vec4::Add(const Vec4& a, const Vec4& b) {
    x = (float)((double)a.x + (double)b.x);
    y = (float)((double)a.y + (double)b.y);
    z = (float)((double)a.z + (double)b.z);
    w = (float)((double)a.w + (double)b.w);
    return this;
}
