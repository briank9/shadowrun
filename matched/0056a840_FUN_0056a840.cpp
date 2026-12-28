// STATUS: MATCH
// FUNCTION: 0056a840
// FLAGS: /O2 /Gy /EHsc /MD /arch:SSE2
// DOES: [Math] Mixes two values of four numbers, such as colours, in a straight line.
// NAME: Vec4_Lerp_0056a840

struct Vec4 {
    float x, y, z, w;

    Vec4& lerp(const Vec4& a, const Vec4& b, float t);
};

Vec4& Vec4::lerp(const Vec4& a, const Vec4& b, float t)
{
    float inv = (float)(1.0 - (double)t);
    x = (float)((double)a.x * (double)inv + (double)b.x * (double)t);
    y = (float)((double)a.y * (double)inv + (double)b.y * (double)t);
    z = (float)((double)a.z * (double)inv + (double)b.z * (double)t);
    w = (float)((double)a.w * (double)inv + (double)b.w * (double)t);
    return *this;
}
