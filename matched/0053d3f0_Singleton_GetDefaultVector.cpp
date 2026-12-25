// STATUS: MATCH
// DOES: [Camera] Returns a static record and fills its 3 floats with a constant the first time it is called; used by Elemental::Camera::SetProjection.
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };
// FUNCTION: 0053d3f0
V3* Singleton_GetDefaultVector()
{
    static V3 v(-0.0f, -0.0f, -1.0f);
    return &v;
}

