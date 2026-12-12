// STATUS: MATCH
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };
// FUNCTION: 0053d3f0
V3* Singleton_GetDefaultVector()
{
    static V3 v(-0.0f, -0.0f, -1.0f);
    return &v;
}

