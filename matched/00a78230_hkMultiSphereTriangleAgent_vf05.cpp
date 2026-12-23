// STATUS: 95.0% (46.6% -> 95.0%)
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkpMultiSphereTriangleAgent::processCollision
// DOES: [Physics] Adds, updates and removes the contact points between a triangle and each sphere of a multi sphere shape.
// NOTE: The byte pointer step of 0x20 in transformPointsT stands for getVertices(). J_ is a no-code value join. The frame structs, unions and block stamps only fix stack slots. Left: numSpheres and the transform copy temp use swapped registers (ecx, edx).
// FUNCTION: 00a78230
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerBuf { int pad0; TimerEntry* cur; int pad8; TimerEntry* end; };
static __forceinline void timerPush(const char* name, unsigned int& lo) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
  TimerEntry* e = tb->cur;
  if (e < tb->end) {
    e->name = name;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    e->time = *(volatile unsigned int*)&lo;
    tb->cur = e + 1;
  }
}
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal t) { x = a.x + b.x*t; y = a.y + b.y*t; z = a.z + b.z*t; w = a.w + b.w*t; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void _setTransformedPosR(const hkTransform& t, const hkVector4& v, hkReal& v0, hkReal& v1);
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
__forceinline void hkVector4::_setTransformedPosR(const hkTransform& t, const hkVector4& v, hkReal& v0, hkReal& v1) {
  v0 = v(0); v1 = v(1); hkReal v2 = v(2);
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
struct hkShape { char pad_0[0x10]; };
struct hkTriangleShape : hkShape { hkReal m_radius; hkVector4 m_vertices[3]; const hkVector4* getVertices() const { return m_vertices; } hkReal getRadius() const { return m_radius; } };
struct hkMultiSphereShape : hkShape { int m_numSpheres; hkVector4 m_spheres[8]; int getNumSpheres() const { return m_numSpheres; } const hkVector4* getSpheres() const { return m_spheres; } };
__forceinline void transformPointsT(const hkTransform& t, const hkTriangleShape* tri, int numVectors, hkVector4* vectorsOut, hkReal& f0, hkReal& f1)
{
  hkTransform unaliased = t;
  const char* p = J_((const char*)tri); p += 0x20;
  int i = numVectors - 1;
  do
  {
    vectorsOut[i]._setTransformedPosR(unaliased, ((const hkVector4*)p)[i], f0, f1);
  } while (--i >= 0);
}
struct hkCdBody {
  const hkShape* m_shape; int m_shapeKey; const hkTransform* m_motion;
  const hkShape* getShape() const { return m_shape; }
  const hkTransform& getTransform() const { return *m_motion; }
};
struct hkCollisionInput { int pad_0; hkReal m_tolerance; hkReal getTolerance() const { return m_tolerance; } };
struct PointTriangleCache { hkReal d[4]; };
struct ClosestPointTriangleResult { hkVector4 hitDirection; hkReal distance; };
int closestPointTriangle(const hkVector4& position, const hkVector4* tri, const PointTriangleCache& cache, ClosestPointTriangleResult& result); // 00af95f0
void setupClosestPointTriangleCache(const hkVector4* tri, PointTriangleCache& cache); // 00af9020
struct hkContactPoint {
  hkVector4 m_position;
  hkVector4 m_separatingNormal;
  __forceinline hkVector4& getPosition() { return m_position; }
  __forceinline void setSeparatingNormal(const hkVector4& n) { m_separatingNormal = n; }
  __forceinline void setSeparatingNormal(const hkVector4& n, hkReal d) { m_separatingNormal = n; m_separatingNormal(3) = d; }
  __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; }
};
typedef unsigned short hkContactPointId;
enum { HK_INVALID_CONTACT_POINT = 0xffff };
struct hkProcessCdPoint { hkContactPoint m_contact; unsigned m_contactPointId; };
struct hkProcessCollisionOutput {
  hkProcessCdPoint* m_firstFreeContactPoint;
  void* m_constraintOwner;
};
struct hkContactMgr {
  virtual ~hkContactMgr() {}
  virtual void v1() = 0;
  virtual hkContactPointId addContactPoint(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkProcessCollisionOutput& output, const void* cache, const hkContactPoint& cp) = 0;
  virtual int reserveContactPoints(int numPoints) = 0;
  virtual void removeContactPoint(hkContactPointId id, void* owner) = 0;
};
struct hkMultiSphereTriangleAgent {
  virtual ~hkMultiSphereTriangleAgent();
  int m_pad4;
  struct hkContactMgr* m_contactMgr;
  PointTriangleCache m_triangleCache; // 0x0c
  unsigned short m_contactPointId[8]; // 0x1c
  void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& output);
};

void hkMultiSphereTriangleAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& output)
{
  union { unsigned int lo; hkReal f; } u, u2;
  timerPush("TtMultiSphereTri", u2.lo);
  const hkTriangleShape* triB = static_cast<const hkTriangleShape*>(bodyB.getShape());
  hkVector4 triVertices[3];
  transformPointsT(bodyB.getTransform(), triB, 3, triVertices, u2.f, u.f);
  const hkMultiSphereShape* multiA = static_cast<const hkMultiSphereShape*>(bodyA.getShape());
  const hkVector4* spheresA = J_(multiA->getSpheres());
  int numSpheres = J_(multiA)->getNumSpheres();
  hkVector4 positionsA[8];
  transformPoints(bodyA.getTransform(), spheresA, numSpheres, positionsA);
  const hkVector4* posA = positionsA;
  for (int i = numSpheres - 1; i >= 0; posA++, spheresA++, i--) {
    unsigned short& id = m_contactPointId[i];
    hkReal radius = (*spheresA)(3) + triB->getRadius();
    ClosestPointTriangleResult result;
    closestPointTriangle(*posA, triVertices, m_triangleCache, result);
    hkReal maxDist = radius + input.getTolerance();
    if (result.distance < maxDist) {
      hkProcessCdPoint& point = *output.m_firstFreeContactPoint;
      point.m_contact.m_position.setAddMul4(*posA, result.hitDirection, triB->getRadius() - result.distance);
      point.m_contact.setSeparatingNormal(result.hitDirection);
      point.m_contact.setDistance(result.distance - radius);
      if (id == HK_INVALID_CONTACT_POINT) {
        id = m_contactMgr->addContactPoint(bodyA, bodyB, input, output, 0, point.m_contact);
      }
      if (id != HK_INVALID_CONTACT_POINT) {
        output.m_firstFreeContactPoint++;
        point.m_contactPointId = id;
      }
    } else if (id != HK_INVALID_CONTACT_POINT) {
      m_contactMgr->removeContactPoint(id, output.m_constraintOwner);
      id = HK_INVALID_CONTACT_POINT;
    }
  }
  timerPush("Et", u.lo);
}
