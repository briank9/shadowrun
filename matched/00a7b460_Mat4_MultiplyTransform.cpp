// STATUS: MATCH (verbatim Havok transformPoints + getRadius()/getTolerance() accessors; tolerance in a named local, which fixes the last x87 operand role in the first transform loop)
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the closest point between two capsules, if they are near enough.
// NAME: hkCapsuleCapsuleAgent_calcClosestPoint
// Havok (x87): hkCapsuleCapsuleAgent getClosestPoint helper: transform both capsules' vertices, then
// hkCollideCapsuleUtilClostestPointCapsVsCaps (0xafaf50). Register ABI: eax=bodyA, esi=bodyB.
typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void _setMul4xyz1(const hkTransform& t, const hkVector4& v);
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
  __forceinline hkTransform() {}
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
__forceinline void hkVector4::_setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(1,0)*v1 + r(2,0)*v2;
  t(1) = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
  t(2) = r(0,2)*v0 + r(1,2)*v1 + r(2,2)*v2;
  t(3) = 0;
}
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  t(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  t(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  t(3) = 0;
}
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
}
__forceinline void hkVector4::_setMul4xyz1(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = t(3,0)*v0 + t(3,1)*v1 + t(3,2)*v2 + t(3,3);
}
__forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut)
{
  hkTransform unaliased = t;
  int i = numVectors - 1;
  do
  {
    vectorsOut[i]._setTransformedPos(unaliased, vectorsIn[i]);
  } while (--i >= 0);
}
struct hkVector4Util {
  static void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut);
  static void mul4xyz1Points(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut);
  static void rotatePoints(const hkMatrix3& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut);
  static void rotateInversePoints(const hkRotation& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut);
};
struct hkCapsuleShape { char pad_0[0x10]; float m_radius; char pad_14[0xc]; hkVector4 m_vertices[2];
  float getRadius() const { return m_radius; } };
struct hkCdBody { const hkCapsuleShape* m_shape; unsigned m_key; const hkTransform* m_motion; };
struct hkCollisionInput { int pad_0; float m_tolerance; float getTolerance() const { return m_tolerance; } };
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

hkResult hkCollideCapsuleUtilClostestPointCapsVsCaps(const hkVector4* capsA, float radiusA, const hkVector4* capsB,
                                                    float radiusB, float tolerance, hkContactPoint& cpoint);

// FUNCTION: 00a7b460 ?getClosestPointInternal@@YA?AW4hkResult@@ABUhkCdBody@@0ABUhkCollisionInput@@AAUhkContactPoint@@@Z
static __declspec(noinline) hkResult getClosestPointInternal(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactPoint& cpoint)
{
  const hkCapsuleShape* capsA = bodyA.m_shape;
  const hkCapsuleShape* capsB = bodyB.m_shape;
  __declspec(align(16)) hkVector4 pA[2];
  transformPoints(*bodyA.m_motion, capsA->m_vertices, 2, pA);
  __declspec(align(16)) hkVector4 pB[2];
  transformPoints(*bodyB.m_motion, capsB->m_vertices, 2, pB);
  float tolerance = input.getTolerance();
  return hkCollideCapsuleUtilClostestPointCapsVsCaps(pA, capsA->getRadius(), pB, capsB->getRadius(), tolerance, cpoint);
}

int Caller(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& in, hkContactPoint& p)
{
  return getClosestPointInternal(a, b, in, p) + getClosestPointInternal(b, a, in, p);
}
