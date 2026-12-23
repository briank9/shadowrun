// STATUS: MATCH
// DOES: [Physics] Returns the corner spheres of a triangle collision shape, six of them when the triangle is extruded.
// FLAGS: /O2 /Gy /GS- /EHs-c-
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setInt24W(int value) { reinterpret_cast<int*>(this)[3] = (value | 0x3f000000); }
};
struct hkTriangleShape {
    char pad_0[0x10];
    hkReal m_radius;           // +0x10
    char pad_14[3];
    unsigned char m_isExtruded; // +0x17
    char pad_18[8];
    hkVector4 m_vertices[3];   // +0x20
    hkVector4 m_extrusion;     // +0x50
    const hkVector4* getCollisionSpheres(hkVector4* spheres) const;
};

// FUNCTION: 00a54170
const hkVector4* hkTriangleShape::getCollisionSpheres(hkVector4* spheres) const {
    hkVector4* o = spheres;
    *o = m_vertices[0];
    o->w = m_radius;
    o++;
    *o = m_vertices[1];
    o->w = m_radius;
    o++;
    *o = m_vertices[2];
    o->w = m_radius;
    o++;
    if (m_isExtruded) {
        o->setAdd4(m_extrusion, m_vertices[0]);
        o->w = m_radius;
        o++;
        o[0].setAdd4(m_vertices[1], m_extrusion);
        o[0].w = m_radius;
        o[1].setAdd4(m_vertices[2], m_extrusion);
        o[1].w = m_radius;
    }
    return spheres;
}
