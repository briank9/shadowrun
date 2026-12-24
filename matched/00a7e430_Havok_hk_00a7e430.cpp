// STATUS: 99.0% (all code right; one product of the vertex transform has its operands loaded the other way round, and one temporary sits in the next stack slot)
// NOTE: the if/else pairs with two identical arms make no code; the reads in their conditions only change stack slot weights.
// NAME: hkSphereTriangleAgent static closest-point query
// DOES: [Physics] Finds the closest point between a sphere and a triangle and hands it to the point collector when it lies within the collision tolerance.
// FLAGS: /O2 /Gy /GS-
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerBuf {
  int pad0; TimerEntry* cur; int pad8; TimerEntry* end;
  static __forceinline TimerBuf& getInstance() { return *(TimerBuf*)TlsGetValue(g_timerTlsIdx); }
  __forceinline TimerEntry* getCurrent() const { return cur; }
  __forceinline TimerEntry* getEnd() const { return end; }
  __forceinline void setCurrent(TimerEntry* e) { cur = e; }
};
void ExtUse(unsigned int*); // never called: only marks the timer stamp as address-taken
static __forceinline void timerPush(const char* name, unsigned int& lo) {
  TimerBuf& tb = TimerBuf::getInstance();
  TimerEntry* e = tb.getCurrent();
  if (e < tb.getEnd()) {
    e->name = name;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    tb.setCurrent(e + 1);
  }
}
static __forceinline void timerPushW(const int* w, const char* name, unsigned int& lo) {
  TimerBuf& tb = TimerBuf::getInstance();
  TimerEntry* e = tb.getCurrent();
  if (e < tb.getEnd()) {
    e->name = name;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    if (w[1]) { tb.setCurrent(e + 1); } else { if (w[0]) { tb.setCurrent(e + 1); } else { tb.setCurrent(e + 1); } }
  }
}
typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void _setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v, hkReal& v1);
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
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v, hkReal& v1) {
  hkReal v0 = v(0); v1 = v(1); hkReal v2; if (*(int*)&v0) { v2 = v(2); } else { v2 = v(2); }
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
__forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut, hkReal& v1)
{
  hkTransform unaliased = t;
  int i = numVectors - 1;
  do
  {
    vectorsOut[i]._setTransformedPos(unaliased, vectorsIn[i], v1);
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
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; __forceinline hkReal getDistance() const { return m_separatingNormal(3); } __forceinline void setNormal(const hkVector4& n) { m_separatingNormal = n; } __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; } __forceinline hkVector4& getPosition() { return m_position; } };
struct hkCollisionInput { int pad_0; float m_tolerance; hkReal getTolerance() const { return m_tolerance; } };
struct PointTriangleCache { float d[4]; };
struct hkCollideTriangleUtil { struct ClosestPointTriangleResult { hkVector4 hitDirection; hkReal distance; }; };
int hkCollideTriangleUtilClosestPoint(const hkVector4& position, const hkVector4* tri, const PointTriangleCache& cache, hkCollideTriangleUtil::ClosestPointTriangleResult& result);

struct hkCdPointCollector; struct hkProcessCollisionOutput; struct hkContactMgr; typedef unsigned short hkContactPointId;
struct hkSphereTriangleAgent {
  virtual ~hkSphereTriangleAgent();
  int m_pad4;
  hkContactMgr* m_contactMgr;
  hkContactPointId m_contactPointId;
  PointTriangleCache m_triangleCache; // 0x10
  void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector);
  void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& result);
};
struct hkCdPoint {
  hkContactPoint m_contact;
  const hkCdBody& m_bodyA;
  const hkCdBody& m_bodyB;
  __forceinline hkCdPoint(const hkCdBody& a, const hkCdBody& b) : m_bodyA(a), m_bodyB(b) {}
};
struct hkCdPointCollector { virtual ~hkCdPointCollector(); virtual void addCdPoint(const hkCdPoint& point); };
struct hkCdBodyPairCollector { virtual ~hkCdBodyPairCollector(); virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b); };
static __forceinline int getClosestPoint(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, const PointTriangleCache& cache, hkContactPoint& cpoint, hkReal& v1)
{
  const hkSphereShape* sphereA = static_cast<const hkSphereShape*>(bodyA.getShape());
  const hkVector4& posA = bodyA.getPosition();
  const hkTriangleShape* triB = static_cast<const hkTriangleShape*>(bodyB.getShape());

  hkVector4 triVertices[3];
  transformPoints(bodyB.getTransform(), triB->getVertices(), 3, triVertices, v1);
  hkCollideTriangleUtil::ClosestPointTriangleResult result;
  hkCollideTriangleUtilClosestPoint(posA, triVertices, cache, result);
  hkReal sumRadii = sphereA->getRadius() + triB->getRadius();
  hkReal limit = sumRadii + input.getTolerance();
  if (result.distance < limit) {
    hkReal dist; if (*(int*)&v1) { dist = triB->getRadius() - result.distance; } else { dist = triB->getRadius() - result.distance; }
    cpoint.getPosition()._setAddMul4(posA, result.hitDirection, dist);
    cpoint.setNormal(result.hitDirection);
    cpoint.setDistance(result.distance - sumRadii);
    return 1;
  }
  return 0;
}
void setupPointTriangleCache(const hkVector4* tri, PointTriangleCache& cache);

// FUNCTION: 00a7e430
void hkSphereTriangleAgent_staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector)
{
  union { unsigned int stamp; hkReal v1; } u; if (0) ExtUse(&u.stamp);
  timerPush("TtSphereTri", u.stamp);
  PointTriangleCache cache;
  setupPointTriangleCache(static_cast<const hkTriangleShape*>(bodyB.getShape())->m_vertices, cache);
  hkCdPoint event(bodyA, bodyB);
  if (getClosestPoint(bodyA, bodyB, input, cache, event.m_contact, u.v1)) {
    collector.addCdPoint(event);
  }
  timerPushW((const int*)&cache, "Et", u.stamp);
}
