// STATUS: 6.0%
// FUNCTION: 008c95e0
// FLAGS: /O2 /Gy /arch:SSE2
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};
struct Obj8c95 {
    char pad0[0x100];
    hkVector4 m_center;  // +0x100
    char pad110[0x70];
    hkVector4 m_linVel;  // +0x180
    hkVector4 m_angVel;  // +0x190
    void hk_008c95e0(const hkVector4& p, hkVector4& out) const;
};
void Obj8c95::hk_008c95e0(const hkVector4& p, hkVector4& out) const
{
    float rx = p.x - m_center.x;
    float ry = p.y - m_center.y;
    float rz = p.z - m_center.z;
    float ax = m_angVel.x;
    float ay = m_angVel.y;
    float az = m_angVel.z;
    float cy = az * rx - ax * rz;
    float cz = ax * ry - ay * rx;
    out.z = cz;
    out.x = ay * rz - az * ry;
    out.w = 0.0f;
    out.y = cy;
    out.x += m_linVel.x;
    out.y += m_linVel.y;
    out.z += m_linVel.z;
    out.w += m_linVel.w;
}
