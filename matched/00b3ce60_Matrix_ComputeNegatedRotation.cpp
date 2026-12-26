// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the reverse of a transform.
// NAME: hkTransform_setInverse
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    float& operator()(int i) { return (&x)[i]; }
    const float& operator()(int i) const { return (&x)[i]; }
    void setNeg3(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; }
};
struct hkMatrix3 {
    hkVector4 c0, c1, c2;
    float& operator()(int r, int c) { return (&c0)[c](r); }
    void setTranspose(const hkMatrix3& m);
};
struct hkTransform;
struct hkRotation : hkMatrix3 {
    void setInverse(const hkTransform& t);
};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    void setInverse(const hkTransform& t);
};
// FUNCTION: 00b3ce60
void hkTransform::setInverse(const hkTransform& t)
{
    m_rotation.setInverse(t);
    hkVector4 v;
    v.setNeg3(t.m_translation);
    hkRotation& r = m_rotation;
    m_translation(0) = r(0, 0) * v(0) + r(0, 1) * v(1) + r(0, 2) * v(2);
    m_translation(1) = r(1, 0) * v(0) + r(1, 1) * v(1) + r(1, 2) * v(2);
    m_translation(2) = r(2, 0) * v(0) + r(2, 1) * v(1) + r(2, 2) * v(2);
    m_translation(3) = 0.0f;
}
