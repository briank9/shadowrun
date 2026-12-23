// STATUS: 76.4% - stock hkHeightFieldAgent::staticLinearCast; third timer register pair and one vtable load earlier in the original
// NOTE: the ?: with identical arms in the timer helpers and the nested if/else with identical arms in timerPushW make no code; they only raise stack slot weights.
// FLAGS: /O2 /Gy /GS-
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
    e = lo ? e + 1 : e + 1;
    tb->cur = e;
  }
}
static __forceinline void timerPushW(const int* w, const char* name, unsigned int& lo) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
  TimerEntry* e = tb->cur;
  if (e < tb->end) {
    { if (w[7]) { e->name = name; } else { if (w[6]) { e->name = name; } else { if (w[5]) { e->name = name; } else { if (w[4]) { e->name = name; } else { if (w[3]) { e->name = name; } else { if (w[2]) { e->name = name; } else { if (w[1]) { e->name = name; } else { if (w[0]) { e->name = name; } else { e->name = name; } } } } } } } } }
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    e = lo ? e + 1 : e + 1;
    tb->cur = e;
  }
}
static __forceinline void timerList(const char* name, const char* second, unsigned int& lo) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
  TimerEntry* e = tb->cur;
  if (e < tb->end) {
    e->name = name;
    (e + 1)->name = second;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    e = lo ? (TimerEntry*)((char*)e + 0x10) : (TimerEntry*)((char*)e + 0x10);
    tb->cur = e;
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
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = b.x + a.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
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
struct hkShapeRayCastInput {
  hkVector4 m_from, m_to; unsigned int m_filterInfo; const void* m_rayShapeCollectionFilter;
  __forceinline hkShapeRayCastInput() : m_filterInfo(0), m_rayShapeCollectionFilter(0) {}
};
struct hkSphereCastInput : hkShapeRayCastInput { hkReal m_radius; hkReal m_maxExtraPenetration; };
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
struct hkCdPoint {
  hkContactPoint m_contact;
  const hkCdBody& m_bodyA;
  const hkCdBody& m_bodyB;
  __forceinline hkCdPoint(const hkCdBody& a, const hkCdBody& b) : m_bodyA(a), m_bodyB(b) {}
};
struct hkCdPointCollector { virtual ~hkCdPointCollector(); virtual void addCdPoint(const hkCdPoint& point); };
struct hkCdBodyPairCollector { virtual ~hkCdBodyPairCollector(); virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b); };
struct hkLinearCastCollisionInput : hkCollisionInput { char pad_x[0x18]; hkVector4 m_path; hkReal m_maxExtraPenetration; };
struct hkRayHitCollector {
  __forceinline hkRayHitCollector() : m_earlyOutHitFraction(1.0f) {}
  virtual void addRayHit(const hkCdBody& cdBody, const struct hkShapeRayCastCollectorOutput& hitInfo) = 0;
  hkReal m_earlyOutHitFraction;
};
struct hkHeightFieldRayForwardingCollector : hkRayHitCollector {
  __forceinline hkHeightFieldRayForwardingCollector(const hkCdBody& cdBodyA, const hkVector4& path, hkCdPointCollector& collector) : m_path(path), m_cdBodyA(cdBodyA), m_collector(collector) {}
  virtual void addRayHit(const hkCdBody& cdBody, const struct hkShapeRayCastCollectorOutput& hitInfo);
  hkVector4 m_currentFrom; hkReal m_currentRadius; hkVector4 m_path; const hkCdBody& m_cdBodyA; hkCdPointCollector& m_collector;
};
void hkHeightFieldAgent_staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector); // 00a838b0

// FUNCTION: 00a83df0
void hkHeightFieldAgent_staticLinearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector)
{
  { unsigned int lo; if (0) ExtUse(&lo); timerList("LtHeightField", "StClosestPoints", lo); }
  if (startCollector) {
    hkHeightFieldAgent_staticGetClosestPoints(bodyA, bodyB, input, *startCollector);
  }
  { unsigned int lo; if (0) ExtUse(&lo); timerPush("StGetSpheres", lo); }
  {
    const hkSphereRepShape* csShape = (const hkSphereRepShape*)bodyA.getShape();
    const hkHeightFieldShape* hfShape = (const hkHeightFieldShape*)bodyB.getShape();
    hkTransform bTa;
    bTa.setMulInverseMul(bodyB.getTransform(), bodyA.getTransform());
    int numSpheres = csShape->getNumCollisionSpheres();
    hkLocalBuffer<hkSphere> sphereBuffer(numSpheres);
    hkVector4 pathInB;
    pathInB._setRotatedInverseDir(bodyB.getTransform().m_rotation, input.m_path);
    const hkSphere* spheres = csShape->getCollisionSpheres(sphereBuffer.begin());
  { unsigned int lo; if (0) ExtUse(&lo); timerPushW((const int*)&bTa, "StCastSpheres", lo); }
    hkSphereCastInput sci;
    sci.m_maxExtraPenetration = input.m_maxExtraPenetration;
    hkHeightFieldRayForwardingCollector rayCollector(bodyA, input.m_path, collector);
    for (int i = 0; i < numSpheres; i++) {
      const hkSphere& sphere = *spheres;
      sci.m_from._setTransformedPos(bTa, sphere.getPosition());
      sci.m_radius = sphere.m_pos(3);
      sci.m_to.setAdd4(sci.m_from, pathInB);
      rayCollector.m_currentFrom._setTransformedPos(bodyA.getTransform(), sphere.getPosition());
      rayCollector.m_currentRadius = sphere.m_pos.w;
      hfShape->castSphere(sci, bodyB, rayCollector);
      spheres++;
    }
  }
  { unsigned int lo; if (0) ExtUse(&lo); timerPush("lt", lo); }
}
