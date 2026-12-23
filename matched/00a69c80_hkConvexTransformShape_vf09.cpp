// STATUS: 98.6% one x87 operand order: t(1,1)*v1 loads t first (original loads v1 first), everything else exact
// FLAGS: /O2 /Gy /GS-
// NAME: hkpConvexTransformShape::getCollisionSpheres
// DOES: [Physics] Gives the collision spheres of a transformed convex shape: the child's spheres moved by the shape's transform.
// Math types as in 00a53710 (hkVector4Util::transformPoints); this is the same loop, which also keeps each radius.
typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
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
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
}
struct hkSphere {
    hkVector4 m_pos;
    __forceinline const hkVector4& getPosition() const { return m_pos; }
    __forceinline const hkVector4& getPositionAndRadius() const { return m_pos; }
    __forceinline void setPositionAndRadius(const hkVector4& p) { m_pos = p; }
};
struct hkpConvexShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int getNumCollisionSpheres() const;                                // +0x20
    virtual const hkSphere* getCollisionSpheres(hkSphere* sphereBuffer) const; // +0x24
};
struct hkpConvexTransformShape : hkpConvexShape {
    int m_pad4[5];
    const hkpConvexShape* m_childShape;   // +0x18
    int m_pad1c;
    hkTransform m_transform;              // +0x20
    const hkpConvexShape* getChildShape() const { return m_childShape; }
    virtual const hkSphere* getCollisionSpheres(hkSphere* sphereBuffer) const;
};

// FUNCTION: 00a69c80
const hkSphere* hkpConvexTransformShape::getCollisionSpheres(hkSphere* sphereBuffer) const
{
    const hkSphere* spheres = getChildShape()->getCollisionSpheres(sphereBuffer);
    int n = getChildShape()->getNumCollisionSpheres();
    hkTransform t = m_transform;
    int i = n - 1;
    do {
        hkVector4 pos;
        pos._setTransformedPos(t, spheres[i].getPosition());
        pos(3) = spheres[i].getPositionAndRadius()(3);
        sphereBuffer[i].setPositionAndRadius(pos);
        i--;
    } while (i >= 0);
    return sphereBuffer;
}
