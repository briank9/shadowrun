// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Transforms a point by a matrix with position.
// NAME: hkVector4_setTransformedPos4_00ae9a40
// Havok x87 hkVector4::_setMul3 with translation column (affine transform)
typedef float hkReal;
struct hkVector4 {
    hkReal m_quad[4];
    hkReal& operator()(int i) { return m_quad[i]; }
    const hkReal& operator()(int i) const { return m_quad[i]; }
};
struct hkMatrix4 {
    hkVector4 m_col0, m_col1, m_col2, m_col3;
    const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkVector4X : hkVector4 {
    void setTransformedPos(const hkMatrix4& r, const hkVector4& v);
};

// FUNCTION: 00ae9a40
void hkVector4X::setTransformedPos(const hkMatrix4& r, const hkVector4& v)
{
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    (*this)(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2 + r(0,3);
    (*this)(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2 + r(1,3);
    (*this)(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2 + r(2,3);
    (*this)(3) = r(3,0)*v0 + r(3,1)*v1 + r(3,2)*v2 + r(3,3);
}
