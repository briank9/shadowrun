// STATUS: MATCH
// NOTE: J_ (x ? x : x) and the pointer copies emit no code, they only fix the x87 operand roles
// FUNCTION: 00a698e0
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Finds the farthest corner point of the moved and turned shape in a direction.
// NAME: hkConvexTransformShape_getSupportingVertex
typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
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
  const hkVector4* q = &v; hkReal v0 = v(0); hkReal v1 = q->y; hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = J_(&t(0,0))[0]*v0 + J_(&t(1,0))[0]*v1 + J_(&t(2,0))[0]*v2; d(1) = J_(&t(0,1))[0]*v0 + (*J_(&t.getColumn(1)))(1)*v1 + (*J_(&t.getColumn(1)))(2)*v2; d(2) = J_(&t(0,2))[0]*v0 + J_(&t(1,2))[0]*v1 + J_(&t(2,2))[0]*v2;
  d(3) = 0;
}
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3); d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3); d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
}
struct hkpConvexShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void getSupportingVertex(const hkVector4& dir, hkVector4& out) const;
};
struct hkpConvexTransformShape : hkpConvexShape {
    int m_pad4[5]; const hkpConvexShape* m_childShape; int m_pad1c; hkTransform m_transform;
    virtual void getSupportingVertex(const hkVector4& dir, hkVector4& out) const;
};
void hkpConvexTransformShape::getSupportingVertex(const hkVector4& dir, hkVector4& out) const {
    hkVector4 localDir; localDir._setRotatedInverseDir(m_transform, dir);
    hkVector4 v; m_childShape->getSupportingVertex(localDir, v);
    out._setTransformedPos(m_transform, v);
    out(3) = v(3);
}
