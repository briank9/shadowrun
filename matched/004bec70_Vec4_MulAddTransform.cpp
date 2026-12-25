// STATUS: MATCH
// DOES: [Math] Multiplies two vectors of four floats value by value and adds a third one.
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

// FUNCTION: 004bec70
Vec4 Vec4_MulAddTransform(const Vec4& a, const Vec4& b, const Vec4& c)
{
    Vec4 r;
    r.x = (float)((double)a.x * (double)b.x + (double)c.x);
    r.y = (float)((double)a.y * (double)b.y + (double)c.y);
    r.z = (float)((double)a.z * (double)b.z + (double)c.z);
    r.w = (float)((double)a.w * (double)b.w + (double)c.w);
    return r;
}
