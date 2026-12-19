// STATUS: 18.8% align(16) frame matches; extra temp copy (64B vs 42B)
// FUNCTION: 00a51d50
// FLAGS: /O2 /Gy
__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};
struct hkSphereShape {
    char pad[0x10];
    float m_radius;
    void vf09(hkVector4& out) const;
};
void hkSphereShape::vf09(hkVector4& out) const {
    hkVector4 v;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    v.w = m_radius;
    out = v;
}
