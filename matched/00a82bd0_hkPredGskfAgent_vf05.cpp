// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkPredGskfAgent::processCollision
// DOES: [Physics] Predictive collision of two convex shapes: refreshes the separating plane when it is out of date, moves it forward by the bodies' motion and leaves early when they stay apart; otherwise handles a possible time of impact, then refreshes the cached contact points or runs the full GSK step.
// NOTE: one FILLER: a 0x100 byte local that the original frame has room for but never touches (gives the frame 0x394 and two float slots).
// NOTE: Havok timer as inline asm; the __rdtsc intrinsic gives other stack slots.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
struct PredGskfTimer { const char* name; unsigned int time; unsigned int pad;
  __forceinline void setTime() {
    unsigned int ticks;
    // INLINE ASM: Havok timer
    __asm {
      rdtsc
      mov dword ptr [ticks], eax
    }
    time = ticks;
  }
};
struct PredGskfStream { int pad0; PredGskfTimer* cur; int pad8; PredGskfTimer* end; };
static __forceinline void predGskfTimer(const char* name) {
  PredGskfStream* tb = (PredGskfStream*)TlsGetValue(g_timerTlsIdx);
  PredGskfTimer* e = tb->cur;
  if (e < tb->end) {
    e->name = name;
    e->setTime();
    tb->cur = e + 1;
  }
}
typedef float hkReal;
void PredGskfKeepLocal(void*);
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setMul4(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
  __forceinline void addMul4(hkReal s, const hkVector4& a) { x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w; }
  __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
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

struct hkSweptTransform {
  hkVector4 m_centerOfMass0, m_centerOfMass1, m_rotation0, m_rotation1, m_centerOfMassLocal;
  __forceinline hkReal getInvDeltaTime() const { return m_centerOfMass1(3); }
};
struct hkMotionState {
  hkTransform m_transform;
  hkSweptTransform m_sweptTransform;
  hkVector4 m_deltaAngle;
  hkReal m_objectRadius;
  __forceinline const hkTransform& getTransform() const { return m_transform; }
  __forceinline const hkSweptTransform& getSweptTransform() const { return m_sweptTransform; }
};
struct hkConvexShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkVector4* verticesOut) const;
  int m_pad4[3]; hkReal m_radius;
  __forceinline hkReal getRadius() const { return m_radius; }
};
struct hkCdBody {
  const hkConvexShape* m_shape; unsigned int m_shapeKey; const void* m_motion; const hkCdBody* m_parent;
  __forceinline hkCdBody() {}
  __forceinline hkCdBody(const hkCdBody* parent, const hkTransform* t) { m_motion = t; m_shape = parent->m_shape; m_parent = parent; m_shapeKey = parent->m_shapeKey; }
  __forceinline const hkConvexShape* getShape() const { return m_shape; }
  __forceinline const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
  __forceinline const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
};
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkCollisionQualityInfo { hkReal m_keepContact; hkReal m_pad4[2]; hkReal m_manifoldTimDistance; unsigned char m_useContinuousPhysics; hkReal m_minSeparation; hkReal m_minExtraSeparation; hkReal m_pad1c[2]; hkReal m_toiSeparation; hkReal m_toiExtraSeparation; };
struct hkProcessCollisionInput { int m_pad0; hkReal m_tolerance; int m_pad8[6]; hkStepInfo m_stepInfo; const hkCollisionQualityInfo* m_collisionQualityInfo; __forceinline hkReal getTolerance() const { return m_tolerance; } };
struct hkContactMgr;
struct hkProcessCollisionOutput { void* m_firstFreeContactPoint; void* m_constraintOwner; };
struct hkAgent3ProcessInput { const hkCdBody* m_bodyA; const hkCdBody* m_bodyB; const hkProcessCollisionInput* m_input; hkContactMgr* m_contactMgr; hkTransform m_aTb; hkReal m_distAtT1; hkVector4 m_linearTimInfo; };
struct hkGskManifold {
  struct ContactPoint { unsigned short m_id; unsigned char m_dimA, m_dimB; int m_pad4; };
  unsigned char m_numVertsA, m_numVertsB, m_numContactPoints, m_pad3;
  ContactPoint m_contactPoints[1];
  __forceinline const unsigned short* getVertexIds() const { return (const unsigned short*)&m_contactPoints[m_numContactPoints]; }
};
struct hkGskManifoldWork { hkVector4 m_vertices[16]; hkVector4 m_separatingNormal; hkReal m_radiusA; hkReal m_radiusB; hkReal m_keepContactMaxDist; hkReal m_radiusSumSqrd; };
struct hkGskCache { unsigned short m_vertices[4]; unsigned char m_dimA, m_dimB, m_maxDimA, m_maxDimB; };
struct hkGskWork {
  int m_dimA, m_dimB, m_maxDimA, m_maxDimB;
  int m_doNotHandlePenetration, m_verticesChanged;
  int m_pad18[2];
  hkVector4 m_verticesA[12];
  hkVector4 m_verticesB[10];
  __forceinline void init(const hkConvexShape* shapeA, const hkConvexShape* shapeB, const hkGskCache& cache) {
    m_dimA = cache.m_dimA; m_dimB = cache.m_dimB; m_maxDimA = cache.m_maxDimA; m_maxDimB = cache.m_maxDimB; m_verticesChanged = 0;
    shapeA->convertVertexIdsToVertices(cache.m_vertices, m_dimA, &m_verticesA[0]);
    shapeB->convertVertexIdsToVertices(cache.m_vertices + m_dimA, m_dimB, &m_verticesB[0]);
  }
  void exportToCache(hkGskCache& cache); // 00b079e0
};
void transformAt(const hkSweptTransform& swept, hkReal time, hkTransform& out); // 00b3f820
void getSeparatingPlane(const hkCdBody& bodyA, const hkCdBody& bodyB, hkReal tolerance, hkGskWork& gsk, hkVector4& normalOut); // 00a953e0
void processToi(const hkAgent3ProcessInput& input, hkReal allowedPenetration, hkReal minSeparation, hkReal toiSeparation, hkGskCache& cache, hkVector4& separatingNormal, hkProcessCollisionOutput& output); // 00b13700
void manifoldCleanup(hkGskManifold& manifold, hkContactMgr* mgr, void* owner); // 00b0d1b0
void createContacts(hkGskManifold& manifold, hkGskManifoldWork& work, int flag, hkProcessCollisionOutput& output, hkContactMgr* mgr); // 00b0eb80
static __forceinline void calcTimInfo(const hkMotionState& ms0, const hkMotionState& ms1, hkReal deltaTime, hkVector4& timOut)
{
  const hkSweptTransform& st0 = ms0.getSweptTransform();
  const hkSweptTransform& st1 = ms1.getSweptTransform();
  hkVector4 diff0; diff0.setSub4(st0.m_centerOfMass0, st0.m_centerOfMass1);
  hkVector4 diff1; diff1.setSub4(st1.m_centerOfMass1, st1.m_centerOfMass0);
  hkReal f0 = deltaTime * st0.getInvDeltaTime();
  hkReal f1 = deltaTime * st1.getInvDeltaTime();
  timOut.setMul4(f0, diff0);
  timOut.addMul4(f1, diff1);
  timOut(3) = f0 * ms0.m_deltaAngle(3) * ms0.m_objectRadius + f1 * ms1.m_deltaAngle(3) * ms1.m_objectRadius;
}
struct hkPredGskfAgent {
  void* m_vtbl;
  int m_ref;
  hkContactMgr* m_contactMgr;
  hkGskCache m_cache;
  hkReal m_timeOfSeparatingNormal;
  hkReal m_allowedPenetration;
  hkVector4 m_separatingNormal;
  hkGskManifold m_manifold;
  void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);
  void processCollisionNoTim(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& result); // 00a94f80
};
// FUNCTION: 00a82bd0
void hkPredGskfAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& result)
{
  char scratch[0x100];
  if (0) PredGskfKeepLocal(&scratch); // FILLER: frame size 0x394 and the slots of y and z in the two transform loops
  predGskfTimer("TtGsk");
  if (m_timeOfSeparatingNormal != input.m_stepInfo.m_startTime)
  {
    if (!input.m_collisionQualityInfo->m_useContinuousPhysics)
    {
      m_timeOfSeparatingNormal = input.m_stepInfo.m_endTime;
      goto GSK;
    }
    hkTransform transformA;
    hkTransform transformB;
    hkCdBody bA(&bodyA, &transformA);
    hkCdBody bB(&bodyB, &transformB);
    transformAt(bodyA.getMotionState()->getSweptTransform(), input.m_stepInfo.m_startTime, transformA);
    const hkSweptTransform& sweptB = bodyB.getMotionState()->getSweptTransform();
    transformAt(sweptB, input.m_stepInfo.m_startTime, transformB);
    const hkConvexShape* shapeA = bodyA.getShape();
    const hkConvexShape* shapeB = bodyB.getShape();
    hkGskWork gsk;
    gsk.m_doNotHandlePenetration = 0;
    gsk.init(shapeA, shapeB, m_cache);
    const hkReal tolerance = input.m_collisionQualityInfo->m_keepContact;
    getSeparatingPlane(bA, bB, tolerance, gsk, m_separatingNormal);
    if (gsk.m_verticesChanged)
      gsk.exportToCache(m_cache);
  }
  m_timeOfSeparatingNormal = input.m_stepInfo.m_endTime;
  {
    hkVector4 timInfo;
    const hkMotionState& msA = *bodyA.getMotionState();
    const hkMotionState& msB = *bodyB.getMotionState();
    const hkReal deltaTime = input.m_stepInfo.m_deltaTime;
    calcTimInfo(msA, msB, deltaTime, timInfo);
    hkReal distAtT1 = m_separatingNormal(3) - timInfo.dot3(m_separatingNormal) - timInfo(3);
    const hkCollisionQualityInfo& quality = *input.m_collisionQualityInfo;
    if (distAtT1 > quality.m_keepContact && distAtT1 > m_allowedPenetration * 0.5)
    {
      m_separatingNormal(3) = distAtT1;
      if (m_manifold.m_numContactPoints)
        manifoldCleanup(m_manifold, m_contactMgr, result.m_constraintOwner);
      goto END;
    }
    hkAgent3ProcessInput in;
    if (quality.m_useContinuousPhysics)
    {
      const hkVector4& tim = timInfo;
      in.m_bodyA = &bodyA;
      in.m_bodyB = &bodyB;
      in.m_input = &input;
      in.m_contactMgr = m_contactMgr;
      in.m_distAtT1 = distAtT1;
      in.m_linearTimInfo = tim;
      hkReal distAtT0 = m_separatingNormal(3);
      hkReal minSeparation = hkMath::min2(quality.m_minSeparation * m_allowedPenetration, quality.m_minExtraSeparation * m_allowedPenetration + distAtT0);
      if (!(distAtT1 >= minSeparation))
      {
        hkReal toiSeparation = hkMath::min2(quality.m_toiSeparation * m_allowedPenetration, quality.m_toiExtraSeparation * m_allowedPenetration + distAtT0);
        processToi(in, m_allowedPenetration, minSeparation, toiSeparation, m_cache, m_separatingNormal, result);
        goto GSK;
      }
    }
    if (distAtT1 > quality.m_manifoldTimDistance)
    {
      m_separatingNormal(3) = distAtT1;
      hkGskManifold& manifold = m_manifold;
      hkGskManifoldWork work;
      work.m_keepContactMaxDist = input.getTolerance();
      const hkConvexShape* shapeA = bodyA.getShape();
      const hkConvexShape* shapeB = bodyB.getShape();
      work.m_radiusA = shapeA->getRadius();
      work.m_radiusB = shapeB->getRadius();
      hkReal radiusSum = work.m_radiusA + work.m_keepContactMaxDist + work.m_radiusB;
      work.m_radiusSumSqrd = radiusSum * radiusSum;
      work.m_separatingNormal = m_separatingNormal;
      if (manifold.m_numContactPoints)
      {
        const unsigned short* ids = manifold.getVertexIds();
        hkVector4* vertices = work.m_vertices;
        shapeA->convertVertexIdsToVertices(ids, manifold.m_numVertsA, vertices);
        int numA;
        {
          const hkTransform& worldFromA = bodyA.getTransform();
          hkTransform un = worldFromA;
          numA = manifold.m_numVertsA;
          int i = numA - 1;
          do { vertices[i]._setTransformedPos(un, vertices[i]); } while (--i >= 0);
        }
        hkVector4* verticesB = vertices + numA;
        const unsigned short* idsB = ids + numA;
        shapeB->convertVertexIdsToVertices(idsB, manifold.m_numVertsB, verticesB);
        transformPoints(bodyB.getTransform(), verticesB, manifold.m_numVertsB, verticesB);
      }
      createContacts(manifold, work, 0, result, m_contactMgr);
      goto END;
    }
  }
GSK:
  processCollisionNoTim(bodyA, bodyB, input, result);
END:
  predGskfTimer("Et");
}
