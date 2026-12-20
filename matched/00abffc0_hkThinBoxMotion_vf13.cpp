// STATUS: 14.8%
// FUNCTION: 00abffc0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};
struct hkRotation {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
};
struct hkTransform {
    hkRotation rot;
    hkVector4 trans;
};
struct hkThinBoxMotion {
    void* vtbl;
    char pad04[0x0c];
    hkTransform m_transform;
    char pad50[0x80];
    hkVector4 m_invInertia;
    char pade0[0x10];
    hkVector4 m_angularVelocity;
    void vf13(const hkVector4& imp);
};

void hkThinBoxMotion::vf13(const hkVector4& imp)
{
    hkVector4 v;
    v.x = imp.x; v.y = imp.y; v.z = imp.z;
    hkVector4 t;
    t.x = m_transform.rot.col0.y * v.y + m_transform.rot.col0.x * v.x + m_transform.rot.col0.z * v.z;
    t.y = m_transform.rot.col1.y * v.y + m_transform.rot.col1.x * v.x + m_transform.rot.col1.z * v.z;
    t.z = m_transform.rot.col2.y * v.y + m_transform.rot.col2.x * v.x + m_transform.rot.col2.z * v.z;
    hkVector4 d;
    d.x = m_invInertia.x * t.x;
    d.y = m_invInertia.y * t.y;
    d.z = m_invInertia.z * t.z;
    hkVector4 w;
    w.x = m_transform.rot.col1.x * d.y + m_transform.rot.col0.x * d.x + m_transform.rot.col2.x * d.z;
    w.y = m_transform.rot.col1.y * d.y + m_transform.rot.col0.y * d.x + m_transform.rot.col2.y * d.z;
    w.z = m_transform.rot.col1.z * d.y + m_transform.rot.col0.z * d.x + m_transform.rot.col2.z * d.z;
    m_angularVelocity.x += w.x;
    m_angularVelocity.y += w.y;
    m_angularVelocity.z += w.z;
    m_angularVelocity.w = (float)(m_angularVelocity.w + 0.0);
}
