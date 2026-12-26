// STATUS: MATCH - wrong parameter count (ret N of the original), cdecl separating plane query, not a hit collector
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the direction and distance between two convex shapes, in world space and without their skins.
// NAME: hkGskfAgent_calcSeparatingNormal
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  void setRotatedDir(const struct hkMatrix3& a, const hkVector4& b);
};
struct hkMatrix3 {
  hkVector4 col0, col1, col2;
  const hkReal& operator()(int r, int c) const { return (&col0)[c].v[r]; }
};
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& a, const hkVector4& b)
{
  const hkReal b1 = b(1); const hkReal b0 = b(0); const hkReal b2 = b(2);
  v[0] = a(0,0)*b0 + a(0,1)*b1 + a(0,2)*b2;
  v[1] = a(1,0)*b0 + a(1,1)*b1 + a(1,2)*b2;
  v[2] = a(2,0)*b0 + a(2,1)*b1 + a(2,2)*b2;
  v[3] = 0.0f;
}
struct hkTransform { hkMatrix3 m_rotation; hkVector4 m_translation; void setMulInverseMul(const hkTransform& bTa, const hkTransform& bTc); };
struct hkConvexShapeRadius { void* vftable; int pad4[3]; hkReal m_radius; };
struct hkCdBodyConvex {
  const hkConvexShapeRadius* m_shape;
  unsigned m_shapeKey;
  const hkTransform* m_motion;
  const hkTransform& getTransform() const { return *m_motion; }
};
struct hkGskSeparator { void getSeparatingNormal(const hkConvexShapeRadius* a, const hkConvexShapeRadius* b, const hkTransform& aTb, hkVector4& out); };
// FUNCTION: 00a953e0
void __cdecl hkGskGetSeparatingPlaneA(const hkCdBodyConvex& bodyA, const hkCdBodyConvex& bodyB, const void* input, hkGskSeparator* gsk, hkVector4& normalOut)
{
  const hkConvexShapeRadius* shapeA = bodyA.m_shape;
  const hkConvexShapeRadius* shapeB = bodyB.m_shape;
  hkTransform aTb;
  aTb.setMulInverseMul(bodyA.getTransform(), bodyB.getTransform());
  hkVector4 normal;
  gsk->getSeparatingNormal(shapeA, shapeB, aTb, normal);
  normalOut.setRotatedDir(bodyA.getTransform().m_rotation, normal);
  normalOut(3) = normal(3) - shapeA->m_radius - shapeB->m_radius;
}
