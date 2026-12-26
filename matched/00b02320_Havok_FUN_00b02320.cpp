// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Writes a contact point of two boxes in world space from a normal and distance.
// NAME: hkBoxBoxCollisionDetection_outputContact_00b02320
// Havok 4.5 contact output for a feature pair (sister of 00b02240, which takes the normal from a table): stock FPU hkVector4 forms.
typedef float hkReal;
// NOTE: J_ emits no code; it only fixes the x87 operand and load order.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkMatrix3;
struct hkTransform;
struct hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setTransformedPos(const hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedDir(const hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkTransform {
    hkMatrix3 m_rotation;
    hkVector4 m_translation;
    const hkReal& operator()(int r, int c) const { return (&m_rotation.m_col0)[c](r); }
};
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v)
{
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    (*this)(0) = J_(&t)->operator()(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    (*this)(1) = t(1,0)*v0 + v1*t(1,1) + J_(&t)->operator()(1,2)*v2 + t(1,3);
    (*this)(2) = v1*t(2,1) + v0*t(2,0) + v2*J_(&t)->operator()(2,2) + t(2,3);
    (*this)(3) = 0;
}
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& t, const hkVector4& v)
{
    hkReal v0 = v(0); hkReal v1 = J_(v(1)); hkReal v2 = v(2);
    (*this)(0) = t(0,2)*v2 + (v0*t(0,0) + J_(&t)->operator()(0,1)*v1);
    (*this)(1) = v1*J_(&t)->operator()(1,1) + v0*t(1,0) + t(1,2)*v2;
    (*this)(2) = J_(&t)->operator()(2,1)*v1 + v0*J_(&t)->operator()(2,0) + t(2,2)*v2;
    (*this)(3) = 0;
}
struct ContactOut {
    hkVector4 m_position;           // 0x00
    hkVector4 m_separatingNormal;   // 0x10
    unsigned int m_key;             // 0x20
};
struct PairInfo { unsigned char m_idx; unsigned char pad_1; unsigned short m_key; };
struct InputData {
    hkVector4 m_position;           // 0x00
    char pad_10[0x10];
    hkVector4 m_normal;             // 0x20
    hkReal m_scale;                 // 0x30
    hkReal m_dist;                  // 0x34
};
struct SolverCtx {
    char pad_0[0x14];
    const hkTransform* m_pXform;    // 0x14
    void ComputeContact(ContactOut& out, const PairInfo& pair, const InputData& in);
};

// FUNCTION: 00b02320
void SolverCtx::ComputeContact(ContactOut& out, const PairInfo& pair, const InputData& in)
{
    out.m_key = pair.m_key;
    out.m_position.setTransformedPos(*m_pXform, in.m_position);
    out.m_separatingNormal.setRotatedDir(m_pXform->m_rotation, in.m_normal);
    out.m_separatingNormal(3) = in.m_dist;
}
