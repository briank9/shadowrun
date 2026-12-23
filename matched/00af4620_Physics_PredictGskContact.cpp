// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkpPredGskAgent3::process
// DOES: [Physics] Processes a convex pair with predictive GSK: handles a possible time of impact, then either refreshes the cached contact manifold or runs the full GSK step.
// NOTE: J_ is a no-code value join that only fixes the load order in the size formula.
// FUNCTION: 00af4620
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
namespace hkMath { __forceinline hkReal min2(hkReal a, hkReal b) { return a < b ? a : b; } }
struct hkConvexShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkVector4* verticesOut) const;
  int m_pad4[3]; hkReal m_radius;
  __forceinline hkReal getRadius() const { return m_radius; }
};
struct hkCdBody {
  const hkConvexShape* m_shape; int m_shapeKey; const hkTransform* m_motion; const hkCdBody* m_parent;
  __forceinline const hkConvexShape* getShape() const { return m_shape; }
  __forceinline const hkTransform& getTransform() const { return *m_motion; }
  __forceinline const struct hkCollidable* getRootCollidable() const { const hkCdBody* body = this; while (body->m_parent) { body = body->m_parent; } return (const hkCollidable*)body; }
};
struct hkCollidable : hkCdBody { int m_pad10[4]; hkReal m_allowedPenetrationDepth; };
struct hkCollisionQualityInfo { hkReal m_pad0[3]; hkReal m_manifoldTimDistance; unsigned char m_useContinuousPhysics; hkReal m_minSeparation; hkReal m_minExtraSeparation; hkReal m_pad1c[2]; hkReal m_toiSeparation; hkReal m_toiExtraSeparation; };
struct hkProcessCollisionInput { int m_pad0; hkReal m_tolerance; int m_pad8[10]; hkCollisionQualityInfo* m_collisionQualityInfo; __forceinline hkReal getTolerance() const { return m_tolerance; } };
struct hkContactMgr;
struct hkAgent3ProcessInput { const hkCdBody* m_bodyA; const hkCdBody* m_bodyB; const hkProcessCollisionInput* m_input; hkContactMgr* m_contactMgr; char m_pad10[0x40]; hkReal m_distAtT1; };
struct hkAgentEntry { char m_pad0[2]; unsigned char m_numContactPoints; char m_pad3[2]; unsigned char m_forceGsk; };
struct hkGskManifold {
  struct ContactPoint { unsigned short m_id; unsigned char m_dimA, m_dimB; int m_pad4; };
  unsigned char m_numVertsA, m_numVertsB, m_numContactPoints, m_pad3;
  ContactPoint m_contactPoints[1];
  __forceinline const unsigned short* getVertexIds() const { return (const unsigned short*)&m_contactPoints[m_numContactPoints]; }
};
struct hkProcessCdPoint { char m_data[0x30]; };
struct hkPotentialInfo { int m_pad0; hkProcessCdPoint** m_firstFreeRepresentativeContact; };
struct hkProcessCollisionOutput { hkProcessCdPoint* m_firstFreeContactPoint; char m_pad4[0x305c]; hkPotentialInfo* m_potentialContacts; };
struct hkGskManifoldWork { hkVector4 m_vertices[16]; hkVector4 m_separatingNormal; hkReal m_radiusA; hkReal m_radiusB; hkReal m_keepContactMaxDist; hkReal m_radiusSumSqrd; };
void processToi(const hkAgent3ProcessInput& input, hkReal allowedPenetration, hkReal minSeparation, hkReal toiSeparation, void* agentData, hkVector4& separatingNormal, hkProcessCollisionOutput& output); // 00b13700
void processGsk(const hkAgent3ProcessInput& input, hkAgentEntry* entry, void* agentData, void* cacheData, hkGskManifold& manifold, hkVector4& separatingNormal, hkProcessCollisionOutput& output); // 00b16ee0
void createContacts(hkGskManifold& manifold, hkGskManifoldWork& work, int flag, hkProcessCollisionOutput& output, hkContactMgr* mgr); // 00b0eb80
void* process(const hkAgent3ProcessInput& input, hkAgentEntry* entry, void* agentData, hkVector4& separatingNormal, hkProcessCollisionOutput& output)
{
  unsigned int lo;
  timerPush("TtPredGskf3", lo);
  hkReal distAtT1 = input.m_distAtT1;
  hkGskManifold& manifold = *(hkGskManifold*)((char*)agentData + 0xc);
  const hkCollisionQualityInfo& quality = *input.m_input->m_collisionQualityInfo;
  if (quality.m_useContinuousPhysics) {
    hkReal penA = input.m_bodyA->getRootCollidable()->m_allowedPenetrationDepth;
    hkReal penB = input.m_bodyB->getRootCollidable()->m_allowedPenetrationDepth;
    hkReal allowedPenetration = hkMath::min2(penA, penB);
    hkReal distAtT0 = separatingNormal(3);
    hkReal minSeparation = hkMath::min2(quality.m_minSeparation * allowedPenetration, quality.m_minExtraSeparation * allowedPenetration + distAtT0);
    if (!(distAtT1 >= minSeparation)) {
      hkReal toiSeparation = hkMath::min2(quality.m_toiSeparation * allowedPenetration, quality.m_toiExtraSeparation * allowedPenetration + distAtT0);
      processToi(input, allowedPenetration, minSeparation, toiSeparation, agentData, separatingNormal, output);
      goto GSK;
    }
  }
  if (distAtT1 > quality.m_manifoldTimDistance && entry->m_forceGsk == 0) {
    separatingNormal(3) = distAtT1;
    if (manifold.m_numContactPoints) {
      const hkCdBody& bodyB = *input.m_bodyB;
      const hkCdBody& bodyA = *input.m_bodyA;
      hkGskManifoldWork work;
      work.m_keepContactMaxDist = input.m_input->getTolerance();
      const hkConvexShape* shapeA = bodyA.getShape();
      const hkConvexShape* shapeB = bodyB.getShape();
      work.m_radiusA = shapeA->getRadius();
      work.m_radiusB = shapeB->getRadius();
      hkReal radiusSum = work.m_radiusA + work.m_keepContactMaxDist + work.m_radiusB;
      work.m_radiusSumSqrd = radiusSum * radiusSum;
      work.m_separatingNormal = separatingNormal;
      const unsigned short* ids = manifold.getVertexIds();
      hkVector4* vertices = work.m_vertices;
      shapeA->convertVertexIdsToVertices(ids, manifold.m_numVertsA, vertices);
      int numA;
      {
        hkTransform un = bodyA.getTransform();
        numA = manifold.m_numVertsA;
        int i = numA - 1;
        do { vertices[i]._setTransformedPos(un, vertices[i]); } while (--i >= 0);
      }
      hkVector4* verticesB = vertices + numA;
      shapeB->convertVertexIdsToVertices(ids + numA, manifold.m_numVertsB, verticesB);
      transformPoints(bodyB.getTransform(), verticesB, manifold.m_numVertsB, verticesB);
      createContacts(manifold, work, 0, output, input.m_contactMgr);
      if (manifold.m_numContactPoints) { if (hkPotentialInfo* potential = output.m_potentialContacts) {
        *potential->m_firstFreeRepresentativeContact = output.m_firstFreeContactPoint - manifold.m_numContactPoints;
        potential->m_firstFreeRepresentativeContact++;
      } }
    }
  } else {
GSK:
    processGsk(input, entry, agentData, agentData, manifold, separatingNormal, output);
  }
  entry->m_numContactPoints = manifold.m_numContactPoints;
  void* end = (char*)agentData + (((manifold.m_numVertsB + 4 * J_(manifold.m_numContactPoints) + manifold.m_numVertsA) * 2 + 0x1f) & ~15);
  timerPush("Et", lo);
  return end;
}
