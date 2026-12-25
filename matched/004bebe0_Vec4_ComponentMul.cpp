// STATUS: MATCH
// DOES: [Math] Multiplies two vectors of four floats, value by value.
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

// FUNCTION: 004bebe0
Vec4 Vec4_ComponentMul(const Vec4& a, const Vec4& b)
{
    Vec4 r;
    r.x = (float)((double)a.x * (double)b.x);
    r.y = (float)((double)a.y * (double)b.y);
    r.z = (float)((double)a.z * (double)b.z);
    r.w = (float)((double)a.w * (double)b.w);
    return r;
}
