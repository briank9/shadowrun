// COMPILER: RTM
// STATUS: MATCH
// NAME: hkpSphereCapsuleAgent::getClosestPoint (first copy)
// DOES: [Physics] Closest point between a sphere and a capsule: contact position, normal and distance, or 0 when too far apart.
// NOTE: the outer function only calls an inlined body; without that wrapper the register spill and one x87 pair stay wrong.
// hkVector4 has no constructor on purpose (see 00a803a0, which has the same body).
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
static __forceinline hkReal hkMathSqrt(const hkReal r) { return hkReal(::sqrt(r)); }
static __forceinline hkReal hkMathFabs(hkReal r) { return hkReal(::fabs(r)); }
static __forceinline hkReal hkMathSqrtInverse(const hkReal r) { return 1.0f / hkMathSqrt(r); }
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void _setAddMul4(const hkVector4& a, const hkVector4& b, const hkReal& r) { (*this)(0) = a(0) + r * b(0); (*this)(1) = a(1) + r * b(1); (*this)(2) = a(2) + r * b(2); (*this)(3) = a(3) + r * b(3); }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void mul4(hkReal s) { x = s * x; y = s * y; z = s * z; w = s * w; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 != 0.0f ? hkMathSqrtInverse(l2) : 0.0f; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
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
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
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
struct hkShape { char pad_0[0x10]; float m_radius; char pad_14[0xc]; hkReal getRadius() const { return m_radius; } };
struct hkSphereShape : hkShape { };
struct hkCapsuleShape : hkShape { hkVector4 m_vertices[2]; const hkVector4* getVertices() const { return m_vertices; } const hkVector4& getVertex(int i) const { return m_vertices[i]; } };
struct hkCdBody { const hkShape* m_shape; int m_shapeKey; const hkTransform* m_motion; const hkShape* getShape() const { return m_shape; } const hkTransform& getTransform() const { return *m_motion; } const hkVector4& getPosition() const { return m_motion->m_translation; } };
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; __forceinline hkVector4& getNormal() { return m_separatingNormal; } __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; } __forceinline hkReal getDistance() const { return m_separatingNormal(3); } };
struct hkCollisionInput { int pad_0; float m_tolerance; hkReal getTolerance() const { return m_tolerance; } };
int hkCollideCapsuleUtilClosestPointOnSegment(const hkVector4& p, const hkVector4& a, const hkVector4& b, hkVector4& closest);
static __forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
  int min = 0;
  int ok1 = 1;
  int ok2 = 2;
  hkReal a0 = ::fabsf(vectorIn(0));
  hkReal a1 = ::fabsf(vectorIn(1));
  hkReal a2 = ::fabsf(vectorIn(2));
  if (a1 < a0) {
    ok1 = 0;
    min = 1;
    a0 = a1;
  }
  if (a2 < a0) {
    ok2 = min;
    min = 2;
  }
  biVectorOut.setZero4();
  biVectorOut(ok1) = vectorIn(ok2);
  biVectorOut(ok2) = -vectorIn(ok1);
}

static __forceinline int getClosestPointImpl(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactPoint& cpoint)
{
  const hkSphereShape* sphereA = static_cast<const hkSphereShape*>(bodyA.m_shape);
  const hkCapsuleShape* capsB = static_cast<const hkCapsuleShape*>(bodyB.m_shape);
  const hkVector4& posA = bodyA.getPosition();

  hkVector4 endPoints[2];
  transformPoints(*bodyB.m_motion, capsB->getVertices(), 2, endPoints);
  hkVector4 closest;
  hkCollideCapsuleUtilClosestPointOnSegment(posA, endPoints[0], endPoints[1], closest);
  hkVector4 diff;
  diff.setSub4(posA, closest);
  hkReal sumRadii = sphereA->getRadius() + capsB->getRadius();
  hkReal limit = input.getTolerance() + sumRadii;
  const hkReal distSq = diff.lengthSquared3();
  limit *= limit;
  if (distSq >= limit) return 0;
  hkReal dist;
  if (distSq > 0.0f) {
    dist = hkMathSqrt(distSq);
    cpoint.m_separatingNormal = diff;
  } else {
    dist = 0.0f;
    hkVector4 axis;
    axis.setSub4(endPoints[1], endPoints[0]);
    calculatePerpendicularVector(axis, cpoint.m_separatingNormal);
  }
  cpoint.m_separatingNormal.normalize3();
  cpoint.m_position._setAddMul4(posA, cpoint.m_separatingNormal, capsB->m_radius - dist);
  cpoint.setDistance(dist - sumRadii);
  return 1;
}

// FUNCTION: 00a7f3e0
int getClosestPoint(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactPoint& cpoint) { return getClosestPointImpl(bodyA, bodyB, input, cpoint); }
