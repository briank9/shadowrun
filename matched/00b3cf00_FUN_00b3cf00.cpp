// STATUS: MATCH
// Havok hkTransform::setMul (x87): copy a.rot, do-while i=3..0 _setMul3 (v read via const float* p, dest via float* d), add4 source via const float* s.
// FLAGS: /O2 /Gy
// DOES: [Math] Multiplies two transforms.
// NAME: hkTransform_setMul
struct hkMatrix3;
struct hkVector4 {
    float q[4];
    float& operator()(int i) { return q[i]; }
    const float& operator()(int i) const { return q[i]; }
    void _setMul3(const hkMatrix3& r, const hkVector4& v);
    void add4(const hkVector4& v) { const float* s = v.q; q[0] += s[0]; q[1] += s[1]; q[2] += s[2]; q[3] += s[3]; }
};

struct __declspec(align(16)) hkMatrix3 {
    hkVector4 c[3];
    hkMatrix3() {}
    hkMatrix3(const hkMatrix3& o) {
        c[0].q[0] = o.c[0].q[0]; c[0].q[1] = o.c[0].q[1]; c[0].q[2] = o.c[0].q[2];
        c[1].q[0] = o.c[1].q[0]; c[1].q[1] = o.c[1].q[1]; c[1].q[2] = o.c[1].q[2];
        c[2].q[0] = o.c[2].q[0]; c[2].q[1] = o.c[2].q[1]; c[2].q[2] = o.c[2].q[2];
    }
    float& operator()(int r, int k) { return c[k](r); }
    const float& operator()(int r, int k) const { return c[k](r); }
};

__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v)
{
    const float* p = v.q;
    float* d = q;
    float v0 = p[0];
    float v1 = p[1];
    float v2 = p[2];
    d[0] = r(0,0) * v0 + r(0,1) * v1 + r(0,2) * v2;
    d[1] = r(1,0) * v0 + r(1,1) * v1 + r(1,2) * v2;
    d[2] = r(2,0) * v0 + r(2,1) * v1 + r(2,2) * v2;
    d[3] = 0.0f;
}

struct hkTransform {
    hkMatrix3 m_rotation;
    hkVector4 m_translation;
    hkVector4& getColumn(int i) { return m_rotation.c[i]; }
    const hkVector4& getColumn(int i) const { return m_rotation.c[i]; }
    void setMul(const hkTransform& a, const hkTransform& b);
};

// FUNCTION: 00b3cf00
void hkTransform::setMul(const hkTransform& a, const hkTransform& b)
{
    hkMatrix3 r(a.m_rotation);
    int i = 3;
    do {
        getColumn(i)._setMul3(r, b.getColumn(i));
    } while (--i >= 0);
    m_translation.add4(a.m_translation);
}
