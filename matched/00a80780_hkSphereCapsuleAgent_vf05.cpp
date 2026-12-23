// COMPILER: RTM
// STATUS: MATCH
// NAME: hkpSphereCapsuleAgent::processCollision (vf05)
// DOES: [Physics] Sphere against capsule: finds the closest point and adds, updates or removes the pair's one contact point.
// NOTE: source by Bryman360, finished with VS2005 RTM. hkVector4 has no constructor on purpose (see 00a803a0); the timer is
// written like Havok's: stream getters and a setTime member with a small assembly block.
// FLAGS: /O2 /Gy /GS-
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
typedef bool hkBool;
// one named, timed entry of the per-thread profiling buffer
struct TimerCommand {
  const char* m_name;
  unsigned int m_time0;
  unsigned int m_time1;
  __forceinline void setTime() {
    unsigned int ticks;
    // INLINE ASM: Havok timer
    __asm {
      rdtsc
      mov dword ptr [ticks], eax
    }
    m_time0 = ticks;
  }
};
struct hkMonitorStream {
  char* m_start; char* m_end; char* m_capacity; char* m_limit;
  static inline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_timerTlsIdx); }
  __forceinline char* getEnd() { return m_end; }
  __forceinline char* getLimit() { return m_limit; }
  __forceinline hkBool memoryAvailable() { return getEnd() < getLimit(); }
  __forceinline void setEnd(char* p) { m_end = p; }
};
#define timerPush(NAME) { hkMonitorStream& stream = hkMonitorStream::getInstance(); if (stream.memoryAvailable()) { \
  TimerCommand* h = reinterpret_cast<TimerCommand*>(stream.getEnd()); h->m_name = NAME; h->setTime(); stream.setEnd((char*)(h + 1)); } }
typedef float hkReal;
static __forceinline hkReal hkMathSqrt(hkReal r) { return ::sqrtf(r); }
static __forceinline hkReal hkMathFabs(hkReal r) { return hkReal(::fabs(r)); }
static __forceinline hkReal hkMathSqrtInverse(const hkReal r) { return 1.0f / hkMathSqrt(r); }
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void _setAddMul4(const hkVector4& a, const hkVector4& b, const hkReal& r) { (*this)(0) = a(0) + r * b(0); (*this)(1) = a(1) + r * b(1); (*this)(2) = a(2) + r * b(2); (*this)(3) = a(3) + r * b(3); }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); (*this)(3) = a(3) - b(3); }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void mul4(hkReal s) { (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
  __forceinline hkReal dot3(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
  __forceinline hkReal lengthSquared3() const { return dot3(*this); }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMathSqrtInverse(l2) : 0; }
  __forceinline void normalize3() { hkReal inv = lengthInverse3(); mul4(inv); }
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
  const hkVector4& getTranslation() const { return m_translation; }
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
  hkReal a0 = hkMathFabs(vectorIn(0));
  hkReal a1 = hkMathFabs(vectorIn(1));
  hkReal a2 = hkMathFabs(vectorIn(2));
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
  const hkVector4& posA = bodyA.getTransform().getTranslation();

  hkVector4 endPoints[2];
  transformPoints(*bodyB.m_motion, capsB->m_vertices, 2, endPoints);
  hkVector4 closest;
  hkCollideCapsuleUtilClosestPointOnSegment(posA, endPoints[0], endPoints[1], closest);
  hkVector4 diff;
  diff.setSub4(posA, closest);
  hkReal sumRadii = sphereA->m_radius + capsB->getRadius();
  hkReal limit = input.m_tolerance + sumRadii;
  const hkReal distSq = diff.lengthSquared3();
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
  cpoint.getNormal().normalize3();
  cpoint.m_position._setAddMul4(posA, cpoint.m_separatingNormal, capsB->m_radius - dist);
  cpoint.m_separatingNormal(3) = dist - sumRadii;
  return 1;
}

// FUNCTION: 00a80780
void hkSphereCapsuleAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& result)
{
  timerPush("TtSphereCapsule");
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
  timerPush("Et");
}
