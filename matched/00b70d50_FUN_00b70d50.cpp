// STATUS: MATCH
// DOES: [Debug] Draws a debug line between two points that are given in the space of a transform.
// NAME: hkDebugDisplay_displayLineTransformed_00b70d50
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void Transform(const void*, const Vec4&);
};
struct Group {
    void Dispatch(const Vec4&, const Vec4&, int, int);
    void Apply(const void*, const Vec4&, const Vec4&, int, int);
};

// FUNCTION: 00b70d50
void Group::Apply(const void* transform, const Vec4& a, const Vec4& b, int x, int y) {
    Vec4 first, second;
    first.Transform(transform, a);
    second.Transform(transform, b);
    Dispatch(first, second, x, y);
}
