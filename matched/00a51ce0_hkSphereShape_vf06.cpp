// STATUS: MATCH
// FUNCTION: 0x00a51ce0
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Computes the bounding box of a sphere shape.
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w; __forceinline void setAll(float a) { x = a; y = a; z = a; w = a; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
};

struct hkTransform {
    char m_pad[0x30];
    hkVector4 m_translation;
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct hkSphereShape {
    char m_pad[0x10];
    float m_radius;
    void vf06(const hkTransform& t, float tolerance, hkAabb& out) const;
};

void hkSphereShape::vf06(const hkTransform& t, float tolerance, hkAabb& out) const {
    hkVector4 r; r.setAll(m_radius + tolerance);
    out.m_min.setSub4(t.m_translation, r);
    out.m_max.setAdd4(t.m_translation, r);
}
