// STATUS: MATCH
// DOES: [Math] Blends two vectors of four floats, with an own weight for each value.
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

extern const float g_one;

// FUNCTION: 004bed30
Vec4 Vec4_Lerp(const Vec4& a, const Vec4& b, const Vec4& t)
{
    Vec4 r;
    r.x = (float)(((double)g_one - (double)t.x) * (double)a.x + (double)b.x * (double)t.x);
    r.y = (float)(((double)g_one - (double)t.y) * (double)a.y + (double)b.y * (double)t.y);
    r.z = (float)(((double)g_one - (double)t.z) * (double)a.z + (double)b.z * (double)t.z);
    r.w = (float)(((double)g_one - (double)t.w) * (double)a.w + (double)b.w * (double)t.w);
    return r;
}
