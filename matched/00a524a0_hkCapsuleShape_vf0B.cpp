// STATUS: MATCH
// DOES: [Physics] Returns the capsule end point farthest along a direction, with its id in w.
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// FUNCTION: 0x00a524a0

typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setInt24W(int value) { reinterpret_cast<int*>(this)[3] = (value | 0x3f000000); }
};
struct hkCapsuleShape {
    char pad[0x20];
    hkVector4 m_vertexA; // 0x20
    hkVector4 m_vertexB; // 0x30
    void vf0B(const hkVector4& dir, hkVector4& out);
};
void hkCapsuleShape::vf0B(const hkVector4& dir, hkVector4& out) {
    hkVector4 d; d.setSub4(m_vertexB, m_vertexA);
    int id; if (dir.dot3(d) < 0.0f) { out = m_vertexA; id = 0; } else { out = m_vertexB; id = 16; } out.setInt24W(id);
}
