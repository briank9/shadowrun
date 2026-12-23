// STATUS: 65.7% (RTM: mov r,imm where our compiler copies a register that already holds the value; else code right except the loading order of three x87 operands and the slots of the two timer stamps)
// FLAGS: /O2 /Gy /GS-
#include <math.h>
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerBuf { int pad0; TimerEntry* cur; int pad8; TimerEntry* end; };
void ExtUse(unsigned int*); // never called: only marks the timer stamp as address-taken
static __forceinline void timerPush(const char* name, unsigned int& lo) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
  TimerEntry* e = tb->cur;
  if (e < tb->end) {
    e->name = name;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    tb->cur = e + 1;
  }
}
typedef float hkReal;
static __forceinline hkReal hkMathSqrt(const hkReal r) { return hkReal(::sqrt(r)); }
static __forceinline hkReal hkMathFabs(const hkReal r) { return hkReal(::fabs(r)); }
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void _setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3() const { hkReal inv; hkReal l2 = lengthSquared3(); if (l2 != 0.0f) inv = 1.0f / hkMathSqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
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
struct hkShape { char pad_0[0x10]; float m_radius; char pad_14[0xc]; hkReal getRadius() const { return m_radius; } };
struct hkSphereShape : hkShape { };
struct hkCapsuleShape : hkShape { hkVector4 m_vertices[2]; const hkVector4* getVertices() const { return m_vertices; } const hkVector4& getVertex(int i) const { return m_vertices[i]; } };
struct hkTriangleShape : hkShape { hkVector4 m_vertices[3]; const hkVector4* getVertices() const { return m_vertices; } const hkVector4& getVertex(int i) const { return m_vertices[i]; } };
struct hkCdBody { const hkShape* m_shape; int m_shapeKey; const hkTransform* m_motion; const hkShape* getShape() const { return m_shape; } const hkTransform& getTransform() const { return *m_motion; } const hkVector4& getPosition() const { return m_motion->m_translation; } };
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; __forceinline hkReal getDistance() const { return m_separatingNormal(3); } };
struct hkCollisionInput { int pad_0; float m_tolerance; hkReal getTolerance() const { return m_tolerance; } };
int hkCollideCapsuleUtilClosestPointOnSegment(const hkVector4& p, const hkVector4& a, const hkVector4& b, hkVector4& closest);
static __forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
  int ok1 = 1;
  int min = 0;
  int ok2 = 2;
  hkReal a0 = hkMathFabs(vectorIn(0));
  hkReal a1 = hkMathFabs(vectorIn(1));
  hkReal a2 = hkMathFabs(vectorIn(2));
  if (a1 < a0) {
    min = ok1;
    ok1 = 0;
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
typedef unsigned short hkContactPointId;
struct hkProcessCdPoint { hkContactPoint m_contact; unsigned int m_contactPointId; };
struct hkConstraintOwner;
struct hkProcessCollisionOutput { hkProcessCdPoint* m_firstFreeContactPoint; hkConstraintOwner* m_constraintOwner; };
struct hkContactMgr {
  virtual ~hkContactMgr();
  virtual void v1();
  virtual hkContactPointId addContactPoint(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input,
                                           hkProcessCollisionOutput& output, const void* gskCache, hkContactPoint& cp);
  virtual void v3();
  virtual void removeContactPoint(hkContactPointId id, hkConstraintOwner* owner);
};
struct hkSphereCapsuleAgent {
  virtual ~hkSphereCapsuleAgent();
  int m_pad4;
  hkContactMgr* m_contactMgr;
  hkContactPointId m_contactPointId;
  void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& result);
};
static __forceinline int getClosestPoint(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactPoint& cpoint)
{
  const hkSphereShape* sphereA = static_cast<const hkSphereShape*>(bodyA.m_shape);
  const hkCapsuleShape* capsB = static_cast<const hkCapsuleShape*>(bodyB.m_shape);
  const hkVector4& posA = bodyA.m_motion->m_translation;

  hkVector4 endPoints[2];
  transformPoints(*bodyB.m_motion, capsB->m_vertices, 2, endPoints);
  hkVector4 closest;
  hkCollideCapsuleUtilClosestPointOnSegment(posA, endPoints[0], endPoints[1], closest);
  hkVector4 diff;
  diff.setSub4(posA, closest);
  hkReal sumRadii = sphereA->m_radius + capsB->m_radius;
  hkReal limit = input.m_tolerance + sumRadii;
  hkReal distSq = diff.lengthSquared3();
  limit = limit * limit;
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
  hkReal push = capsB->m_radius - dist;
  cpoint.m_position._setAddMul4(posA, cpoint.m_separatingNormal, push);
  cpoint.m_separatingNormal(3) = dist - sumRadii;
  return 1;
}

// FUNCTION: 00a80780
void hkSphereCapsuleAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& result)
{
  { unsigned int lo; if (0) ExtUse(&lo);
  timerPush("TtSphereCaps", lo); }
  hkProcessCdPoint& cpoint = *result.m_firstFreeContactPoint;
  if (getClosestPoint(bodyA, bodyB, input, cpoint.m_contact)) {
    if (m_contactPointId == 0xffff) {
      m_contactPointId = m_contactMgr->addContactPoint(bodyA, bodyB, input, result, 0, cpoint.m_contact);
    }
    if (m_contactPointId != 0xffff) {
      cpoint.m_contactPointId = m_contactPointId;
      result.m_firstFreeContactPoint++;
    }
  } else if (m_contactPointId != 0xffff) {
    m_contactMgr->removeContactPoint(m_contactPointId, result.m_constraintOwner);
    m_contactPointId = 0xffff;
  }
  { unsigned int lo; if (0) ExtUse(&lo);
  timerPush("Et", lo); }
}
