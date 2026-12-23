// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets up a Havok body's motion state from a start position and rotation, with both swept end points at rest there.
// hkMotionState initialisation (stock Havok 4.5 math inlines); layout as in 00b40600.
typedef float hkReal;
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void _setRotatedDir(const hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkRotation : hkMatrix3 { void set(const hkQuaternion& q); };   // 0xb42520
__forceinline void hkVector4::_setRotatedDir(const hkMatrix3& r, const hkVector4& v)
{
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    (*this)(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2; (*this)(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2; (*this)(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2; (*this)(3) = 0;
}
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
};
struct hkSweptTransform {
    hkVector4 m_centerOfMass0;     // +0x40
    hkVector4 m_centerOfMass1;     // +0x50
    hkQuaternion m_rotation0;      // +0x60
    hkQuaternion m_rotation1;      // +0x70
    hkVector4 m_centerOfMassLocal; // +0x80
};
struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;
    hkVector4 m_deltaAngle;        // +0x90
};

// FUNCTION: 00b409c0
void hkMotionState_init(const hkVector4& position, const hkQuaternion& rotation, hkMotionState& state)
{
    state.m_deltaAngle.setZero4();
    hkSweptTransform& st = state.m_sweptTransform;
    st.m_rotation0 = rotation;
    st.m_rotation1 = rotation;
    state.m_transform.m_rotation.set(rotation);
    state.m_transform.m_translation = position;
    hkVector4 shift;
    shift._setRotatedDir(state.m_transform.m_rotation, st.m_centerOfMassLocal);
    hkReal time = st.m_centerOfMass0.w;
    st.m_centerOfMass0.setAdd4(position, shift);
    st.m_centerOfMass1 = st.m_centerOfMass0;
    st.m_centerOfMass0.w = time;
    st.m_centerOfMass1.w = 0.0f;
}
