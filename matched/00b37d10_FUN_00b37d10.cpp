// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Asks for the corners along a direction and against it and keeps the one further away from a point.
// NAME: hkPenetration_GetExtremeOfTwo
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline float dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
};
struct __declspec(align(16)) Vertex {
    hkVector4 pos;
    hkVector4 a;
    hkVector4 b;
    unsigned id;
    Vertex& operator=(const Vertex& o);
};
struct Shape {
    void getSupport(const hkVector4& dir, Vertex& out);
    void getExtreme(const hkVector4& plane, const hkVector4& point, Vertex& out, float& dist);
};

// FUNCTION: 00b37d10
void Shape::getExtreme(const hkVector4& plane, const hkVector4& point, Vertex& out, float& dist)
{
        hkVector4 neg;
    neg.setNeg4(plane);
    Vertex v;
    getSupport(plane, v);
    getSupport(neg, out);
    float d1, d2;
    { hkVector4 d; d.setSub3(v.pos, point); d1 = plane.dot3(d); }
    { hkVector4 d; d.setSub3(out.pos, point); d2 = neg.dot3(d); }
    if (d1 >= d2) {
        out = v;
        dist = d1;
    } else {
        dist = d2;
    }
}
