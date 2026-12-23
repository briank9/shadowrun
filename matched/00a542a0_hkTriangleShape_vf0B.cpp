// STATUS: MATCH
// FUNCTION: 0x00a542a0
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Returns the corner of a (possibly extruded) triangle collision shape that lies farthest in a given direction.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setInt24W(int value) { reinterpret_cast<int*>(this)[3] = (value | 0x3f000000); }
    __forceinline void setDots(const hkVector4* v, const hkVector4& d) {
        hkReal v0 = d(0);
        hkReal v1 = d(1);
        hkReal v2 = d(2);
        x = v[0].x * v0 + v[0].y * v1 + v[0].z * v2;
        y = v[1].x * v0 + v[1].y * v1 + v[1].z * v2;
        z = v[2].x * v0 + v[2].y * v1 + v[2].z * v2;
    }
};
struct hkTriangleShape {
    char pad_0[0x20];
    hkVector4 m_vertices[3];   // +0x20
    hkVector4 m_extrusion;     // +0x50
    void getSupportingVertex(const hkVector4& dir, hkVector4& out) const;
};

// FUNCTION: 00a542a0
void hkTriangleShape::getSupportingVertex(const hkVector4& dir, hkVector4& out) const {
    hkVector4 dots; dots.setDots(m_vertices, dir);
    int idx;
    hkReal best;
    if (dots.z > dots.y) { idx = 2; best = dots.z; }
    else { idx = 1; best = dots.y; }
    if (dots.x > best) idx = 0;
    out = m_vertices[idx];
    if (dir.dot3(m_extrusion) > 0.0f) {
        out.add4(m_extrusion);
        idx += 3;
    }
    out.setInt24W(idx);
}
