// STATUS: 92.2% hkTransform::setMulInverseMul; frame 0x10 short (orig keeps loop column temps apart from h, ours overlaps) so all stack offsets shift
// FLAGS: /O2 /Gy
// NAME: hkTransform_setMulInverseMul
// DOES: [Physics] Sets a transform to the inverse of one transform times another one, so it maps from the space of the second into that of the first.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
};
struct hkRotation : hkMatrix3 {};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    void setMulInverseMul(const hkTransform& bTa, const hkTransform& bTc);
};

// FUNCTION: 00b3d020
void hkTransform::setMulInverseMul(const hkTransform& bTa, const hkTransform& bTc)
{
    hkRotation r = bTa.m_rotation;
    hkVector4 c;
    int i = 2;
    do {
        c = bTc.m_rotation.getColumn(i);
        hkVector4& dst = m_rotation.getColumn(i);
        dst.x = r.m_col0.dot3(c);
        dst.y = r.m_col1.dot3(c);
        dst.z = r.m_col2.dot3(c);
        dst.w = 0.0f;
    } while (--i >= 0);
    hkVector4 h; h.setSub4(bTc.m_translation, bTa.m_translation);
    m_translation.x = bTa.m_rotation.m_col0.dot3(h);
    m_translation.y = bTa.m_rotation.m_col1.dot3(h);
    m_translation.z = bTa.m_rotation.m_col2.dot3(h);
    m_translation.w = 0.0f;
}
