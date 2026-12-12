// STATUS: MATCH
struct V4 { float x, y, z, w; V4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
// FUNCTION: 0050f9a0
V4* Vec4_GetStaticOnes()
{
    static V4 v(1.0f, 1.0f, 1.0f, 1.0f);
    return &v;
}

