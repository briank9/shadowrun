// STATUS: MATCH
// NOTE: the if/else pairs with two identical arms in timerPushW make no code; the reads in their conditions only add stack slot weights.
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Collides a capsule with a triangle for a time step: updates the up to three contact points and removes those that are too far away.
// NAME: hkCapsuleTriangleAgent_processCollision
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerBuf { int pad0; TimerEntry* cur; int pad8; TimerEntry* end; };
static __forceinline void setTimeLo(unsigned int* t, unsigned int& lo) { lo = (unsigned int)__rdtsc(); *t = *(volatile unsigned int*)&lo; }
#define timerPush(name_, lo) do { TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx); TimerEntry* e = tb->cur; if (e < tb->end) { e->name = name_; _ReadWriteBarrier(); setTimeLo(&e->time, lo); tb->cur = e + 1; } } while (0)
#define timerPushW(name_, lo) do { TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx); TimerEntry* e = tb->cur; if (e < tb->end) { e->name = name_; _ReadWriteBarrier(); setTimeLo(&e->time, lo); { if (((const int*)points)[2]) { tb->cur = e + 1; } else { if (((const int*)points)[1]) { tb->cur = e + 1; } else { if (((const int*)points)[0]) { tb->cur = e + 1; } else { tb->cur = e + 1; } } } } } } while (0)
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
struct hkCdBody { const hkShape* m_shape; int m_shapeKey; const hkTransform* m_motion; const hkShape* getShape() const { return m_shape; } const hkTransform& getTransform() const { return *m_motion; } };
struct hkContactPoint {
  hkVector4 m_position;
  hkVector4 m_separatingNormal;
  __forceinline hkReal getDistance() const { return m_separatingNormal(3); }
  __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; }
};
struct hkCollisionInput { int pad_0; float m_tolerance; hkReal getTolerance() const { return m_tolerance; } };
typedef unsigned short hkContactPointId;
struct hkProcessCdPoint { hkContactPoint m_contact; unsigned int m_contactPointId; };
struct hkConstraintOwner;
struct hkProcessCollisionOutput {
  hkProcessCdPoint* m_firstFreeContactPoint;
  hkConstraintOwner* m_constraintOwner;
  __forceinline void addContactPoint(const hkContactPoint& cp, const hkContactPointId& id) {
    hkProcessCdPoint* p = m_firstFreeContactPoint++;
    for (int k = 0; k < 8; k++) (&p->m_contact.m_position.x)[k] = (&cp.m_position.x)[k];
    p->m_contactPointId = id;
  }
};
struct hkContactMgr {
  virtual ~hkContactMgr();
  virtual void v1();
  virtual hkContactPointId addContactPoint(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input,
                                           hkProcessCollisionOutput& output, const void* gskCache, hkContactPoint& cp);
  virtual void v3();
  virtual void removeContactPoint(hkContactPointId id, hkConstraintOwner* owner);
};
struct PointTriangleCache { float d[5]; };
void hkCollideCapsuleUtilCapsVsTri(const hkVector4* capsAPoints, hkReal capsARadius, const hkVector4* triVertices, hkReal triBRadius,
                                   const PointTriangleCache& cache, hkReal tolerance, int searchManifold, hkContactPoint* points);
struct hkCapsuleTriangleAgent {
  virtual ~hkCapsuleTriangleAgent();
  int m_pad4;
  hkContactMgr* m_contactMgr;
  hkContactPointId m_contactPointId[3];
  PointTriangleCache m_triangleCache;
  void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& result);
};

// FUNCTION: 00a7a6f0
void hkCapsuleTriangleAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& result)
{
  unsigned int lo;
  timerPush("TtCapsuleTri", lo);

  hkContactPoint points[3];
  const hkCapsuleShape* capsA = static_cast<const hkCapsuleShape*>(bodyA.m_shape);
  const hkTriangleShape* triB = static_cast<const hkTriangleShape*>(bodyB.m_shape);

  hkVector4 endPoints[2];
  transformPoints(*bodyA.m_motion, capsA->m_vertices, 2, endPoints);
  hkVector4 triVertices[3];
  transformPoints(*bodyB.m_motion, triB->m_vertices, 3, triVertices);

  hkCollideCapsuleUtilCapsVsTri(endPoints, capsA->m_radius, triVertices, triB->m_radius, m_triangleCache, input.m_tolerance, 1, points);

  hkContactPointId* id = m_contactPointId;
  hkContactPoint* cp = points;
  for (int i = 0; i < 3; i++, id++, cp++) {
    if ((*cp).getDistance() < input.m_tolerance) {
      if ((*id) == 0xffff) {
        (*id) = m_contactMgr->addContactPoint(bodyA, bodyB, input, result, 0, (*cp));
        if ((*id) == 0xffff) continue;
      }
      result.addContactPoint((*cp), (*id));
    } else if ((*id) != 0xffff) {
      m_contactMgr->removeContactPoint((*id), result.m_constraintOwner);
      (*id) = 0xffff;
    }
  }

  timerPushW("Et", lo);
}
