// STATUS: MATCH
// FILLER: J_ (x ? x : x) emits no code, it only fixes the x87 operand roles
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Finds the farthest point of a moved shape in a given direction: asks the shape inside with the turned direction.
// NAME: hkTransformShape::getSupportingVertex
typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setMul4(const hkReal& r, const hkVector4& a) { const hkReal s = r; x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setRotatedInverseDir(const hkTransform& t, const hkVector4& v);
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkMatrix3(const hkMatrix3& other) { m_col0 = other.m_col0; m_col1 = other.m_col1; m_col2 = other.m_col2; }
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkRotation : public hkMatrix3 { __forceinline hkRotation() {} };
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  inline hkTransform() {}
  __forceinline hkTransform(const hkTransform& t) {
    const hkVector4 r0 = t.m_rotation.getColumn(0);
    const hkVector4 r1 = t.m_rotation.getColumn(1);
    const hkVector4 r2 = t.m_rotation.getColumn(2);
    const hkVector4 r3 = t.m_rotation.getColumn(3);
    m_rotation.getColumn(0) = r0;
    m_rotation.getColumn(1) = r1;
    m_rotation.getColumn(2) = r2;
    m_translation = r3;
  }
  inline hkVector4& getColumn(int i) { return (&m_rotation.m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_rotation.m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline void hkVector4::_setRotatedInverseDir(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
  d(1) = J_(&t(0,1))[0]*v0 + (*J_(&t.getColumn(1)))(1)*v1 + (*J_(&t.getColumn(1)))(2)*v2; // FILLER: see the header
  d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
  d(3) = 0;
}
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
}
struct hkpShape { virtual void v0(); virtual void v1(); virtual hkReal getMaximumProjection(const hkVector4& dir) const; };
struct hkpConvexTransformShape {
    char pad[0x14]; const hkpShape* m_childShape; char pad2[0x18]; hkTransform m_transform;
    hkReal getMaximumProjection(const hkVector4& dir) const;
};
// FUNCTION: 00a570e0
hkReal hkpConvexTransformShape::getMaximumProjection(const hkVector4& dir) const {
    hkVector4 v; v._setRotatedInverseDir(m_transform, dir);
    const hkReal p = m_childShape->getMaximumProjection(v);
    hkVector4 w; w.setMul4(p, v);
    hkVector4 o; o._setTransformedPos(m_transform, w);
    return dir.x * o.x + dir.y * o.y + dir.z * o.z;
}
