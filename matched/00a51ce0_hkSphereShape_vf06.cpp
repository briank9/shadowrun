// FUNCTION: 0x00a51ce0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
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
    float r = m_radius + tolerance;
    out.m_min.x = t.m_translation.x - r;
    out.m_min.y = t.m_translation.y - r;
    out.m_min.z = t.m_translation.z - r;
    out.m_min.w = t.m_translation.w - r;
    out.m_max.x = t.m_translation.x + r;
    out.m_max.y = t.m_translation.y + r;
    out.m_max.z = t.m_translation.z + r;
    out.m_max.w = t.m_translation.w + r;
}
