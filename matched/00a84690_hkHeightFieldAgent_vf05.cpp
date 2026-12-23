// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Collides a shape made of spheres with a height field (terrain) and adds, updates or removes the contact points.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
// FILLER: J_(x) = x ? x : x (one use, on `sphere`) emits no code; it fixes the base/index order of three addresses and the x87 operand order.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void _setAddMul4(const hkVector4& a, const hkVector4& b, const hkReal& r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void _setTransformedPosS(const hkTransform& t, const hkVector4& v);
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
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
  void setMulInverseMul(const hkTransform& a, const hkTransform& b); // 00b3d020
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
  t(1) = r(1,0)*v0 + (r(1,1)*v1) + r(1,2)*v2;
  t(2) = r(2,0)*v0 + (r(2,1)*v1) + r(2,2)*v2;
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
__forceinline void hkVector4::_setTransformedPosS(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,3) + ((t(0,0)*v0) + t(0,1)*v1 + t(0,2)*v2);
  d(1) = t(1,3) + (t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2);
  d(2) = t(2,3) + (t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2);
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
struct hkCollideTriangleUtil { struct ClosestPointTriangleResult { hkVector4 hitDirection; hkReal distance; }; };
int hkCollideTriangleUtilClosestPoint(const hkVector4& position, const hkVector4* tri, const void* cache, hkCollideTriangleUtil::ClosestPointTriangleResult& result);

extern "C" unsigned long g_hkThreadMemoryTls; // 0x195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad[0x1c]; char* m_cur; int pad24; char* m_base; char* m_end;
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  __forceinline void* allocateStack(int nbytes) {
    nbytes = (nbytes + 16) & ~15;
    char* cur = m_cur;
    char* next = cur + nbytes;
    if (next <= m_end) { m_cur = next; return cur; }
    return onStackOverflow(nbytes);
  }
  __forceinline void deallocateStack(void* p) {
    m_cur = (char*)p;
    if (p == m_base) onStackUnderflow(p);
  }
};
template <typename T> struct hkLocalBuffer {
  T* m_data;
  __forceinline hkLocalBuffer(int n) { m_data = (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T)); }
  __forceinline ~hkLocalBuffer() { hkThreadMemory::getInstance().deallocateStack(m_data); }
  __forceinline T* begin() { return m_data; }
  __forceinline T& operator[](int i) { return m_data[i]; }
};
struct hkRayHitCollector;
struct hkSphere { hkVector4 m_pos; const hkVector4& getPosition() const { return m_pos; } hkReal getRadius() const { return m_pos(3); } };
struct hkCollideSpheresInput { const hkSphere* m_spheres; int m_numSpheres; hkReal m_tolerance; };
struct hkSphereCastInput {
  hkVector4 m_from, m_to; unsigned int m_filterInfo; const void* m_rayShapeCollectionFilter; hkReal m_radius; hkReal m_maxExtraPenetration;
  __forceinline hkSphereCastInput() : m_filterInfo(0), m_rayShapeCollectionFilter(0) {}
};
struct hkSphereRepShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual int getNumCollisionSpheres() const;
  virtual const hkSphere* getCollisionSpheres(hkSphere* sphereBuffer) const;
};
struct hkHeightFieldShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void collideSpheres(const hkCollideSpheresInput& input, hkVector4* outputArray) const;
  virtual void castSphere(const hkSphereCastInput& input, const hkCdBody& cdBody, hkRayHitCollector& collector) const;
};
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
template <typename T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; int getSize() const { return m_size; } T* begin() { return m_data; } T& operator[](int i) { return m_data[i]; } };
struct hkHeightFieldAgent {
  virtual ~hkHeightFieldAgent();
  int m_pad4; hkContactMgr* m_contactMgr; hkArray<hkContactPointId> m_contactPointId;
  void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& result);
};
static __forceinline void transformSpheres(const hkTransform& t, const hkSphere* spheresIn, int numSpheres, hkSphere* spheresOut)
{
  hkTransform unaliased = t;
  int i = numSpheres - 1;
  do {
    hkVector4 pos;
    pos._setTransformedPosS(unaliased, spheresIn[i].m_pos);
    pos(3) = spheresIn[i].m_pos(3);
    spheresOut[i].m_pos = pos;
  } while (--i >= 0);
}

// FUNCTION: 00a84690
void hkHeightFieldAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& result)
{
  HK_TIMER("TtHeightField")
  {
    const hkSphereRepShape* csShape = (const hkSphereRepShape*)bodyA.getShape();
    const hkHeightFieldShape* hfShape = (const hkHeightFieldShape*)bodyB.getShape();
    hkTransform bTa;
    bTa.setMulInverseMul(bodyB.getTransform(), bodyA.getTransform());
    int numSpheres = m_contactPointId.getSize();
    hkLocalBuffer<hkSphere> sphereBuffer(numSpheres);
    hkContactPointId* cpId = m_contactPointId.begin();
    const hkSphere* spheres = csShape->getCollisionSpheres(sphereBuffer.m_data);
    transformSpheres(bTa, spheres, numSpheres, sphereBuffer.m_data);
    hkLocalBuffer<hkVector4> outputBuffer(numSpheres);
    {
      hkCollideSpheresInput csInput;
      csInput.m_spheres = sphereBuffer.m_data;
      csInput.m_numSpheres = numSpheres;
      csInput.m_tolerance = input.m_tolerance;
      hfShape->collideSpheres(csInput, outputBuffer.m_data);
    }
    const hkSphere* sphere = sphereBuffer.m_data;
    hkVector4* out = outputBuffer.m_data;
    hkReal tolerance = input.m_tolerance;
    for (int i = numSpheres - 1; i >= 0; i--) {
      if ((*out)(3) > tolerance) {
        if (*cpId != 0xffff) {
          m_contactMgr->removeContactPoint(*cpId, result.m_constraintOwner);
          *cpId = 0xffff;
        }
      } else {
        hkProcessCdPoint& cpoint = *result.m_firstFreeContactPoint;
        hkVector4 pointB;
        pointB._setAddMul4(J_(sphere)->getPosition(), *out, -sphere->getRadius());
        cpoint.m_contact.m_position._setTransformedPos(bodyB.getTransform(), pointB);
        cpoint.m_contact.m_separatingNormal._setMul3(bodyB.getTransform().m_rotation, *out);
        cpoint.m_contact.m_separatingNormal(3) = (*out)(3);
        if (*cpId == 0xffff) {
          *cpId = m_contactMgr->addContactPoint(bodyA, bodyB, input, result, 0, cpoint.m_contact);
          if (*cpId != 0xffff) {
            result.m_firstFreeContactPoint++;
          }
        } else {
          result.m_firstFreeContactPoint++;
        }
        cpoint.m_contactPointId = *cpId;
      }
      cpId++;
      sphere++;
      out++;
    }
  }
  HK_TIMER("Et")
}
