// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Sphere against triangle: finds the closest point and adds, updates or removes the one contact point of the pair.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
struct hkBool { char m_bool; __forceinline hkBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
struct TimerCommand {
    const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1;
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
struct TimerListCommand : TimerCommand { const char* m_nameOfFirstSplit; };
struct hkMonitorStream {
    char* m_start; char* m_end; char* m_capacity; char* m_capacityMinus16;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_timerTlsIdx); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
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
  hkContactMgr* getContactMgr() { return m_contactMgr; }
  PointTriangleCache m_triangleCache; // 0x10
  void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector);
  void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& result);
};
typedef unsigned short hkContactPointId;
struct hkProcessCdPoint { hkContactPoint m_contact; unsigned int m_contactPointId; __forceinline void setId(hkContactPointId id) { m_contactPointId = id; } __forceinline hkContactPoint& getContact() { return m_contact; } };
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
static __forceinline int getClosestPoint(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, const PointTriangleCache& cache, hkContactPoint& cpoint)
{
  const hkSphereShape* sphereA = static_cast<const hkSphereShape*>(bodyA.getShape());
  const hkTriangleShape* triB = static_cast<const hkTriangleShape*>(bodyB.getShape());
  const hkVector4& posA = bodyA.getPosition();

  hkVector4 triVertices[3];
  transformPoints(bodyB.getTransform(), triB->getVertices(), 3, triVertices);
  hkCollideTriangleUtil::ClosestPointTriangleResult result;
  hkCollideTriangleUtilClosestPoint(posA, triVertices, cache, result);
  hkReal sumRadii = sphereA->getRadius() + triB->getRadius();
  hkReal limit = sumRadii + input.getTolerance();
  if (result.distance < limit) {
    cpoint.getPosition()._setAddMul4(posA, result.hitDirection, triB->getRadius() - result.distance);
    cpoint.setNormal(result.hitDirection);
    cpoint.setDistance(result.distance - sumRadii);
    return 1;
  }
  return 0;
}

// FUNCTION: 00a7ebe0
void hkSphereTriangleAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& result)
{
  HK_TIMER("TtSphereTri")
  hkProcessCdPoint& cpoint = *result.m_firstFreeContactPoint;
  if (getClosestPoint(bodyA, bodyB, input, m_triangleCache, cpoint.m_contact)) {
    if (m_contactPointId == 0xffff) {
      m_contactPointId = getContactMgr()->addContactPoint(bodyA, bodyB, input, result, 0, cpoint.m_contact);
    }
    if (m_contactPointId != 0xffff) {
      cpoint.setId(m_contactPointId);
      result.m_firstFreeContactPoint++;
    }
  } else if (m_contactPointId != 0xffff) {
    m_contactMgr->removeContactPoint(m_contactPointId, result.m_constraintOwner);
    m_contactPointId = 0xffff;
  }
  HK_TIMER("Et")
}
