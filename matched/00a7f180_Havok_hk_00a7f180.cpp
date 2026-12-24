// STATUS: 98.3% same length and slots; left: two products of the y row of the vertex transform have their operands reversed (as in 00a7e430, 00a7ebe0)
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Tests whether a sphere touches a capsule and reports the pair to the collector (hkSphereCapsuleAgent::staticGetPenetrations, inferred).
// INLINE ASM: Havok timer (rdtsc time stamp in the macro below)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsTimer_0195b8f8;

struct hkMonitorStream {
    struct TimerCommand { const char* m_commandAndMonitor; unsigned m_time0; unsigned m_time1; };
    char* m_start;
    char* m_end;
    char* m_capacity;
    char* m_capacityMinus16;
    __forceinline bool memoryAvailable() { return m_end < m_capacityMinus16; }
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsTimer_0195b8f8); }
};
#define HK_TIMER_COMMAND(NAME) { \
    hkMonitorStream& mStream = hkMonitorStream::getInstance(); \
    if (mStream.memoryAvailable()) { \
        hkMonitorStream::TimerCommand* h = (hkMonitorStream::TimerCommand*)mStream.m_end; \
        h->m_commandAndMonitor = NAME; \
        unsigned time; \
        __asm { __asm rdtsc __asm mov time, eax } \
        h->m_time0 = time; \
        mStream.m_end = (char*)(h + 1); \
    } }

typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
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
  inline hkTransform() {}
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
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
}
struct hkShape { int pad[4]; hkReal m_radius; };       // +0x10
struct hkCapsuleShape : public hkShape {
    hkVector4 m_vertices[2];                           // +0x20
    __forceinline const hkVector4* getVertices() const { return m_vertices; }
};
struct hkCdBody {
    const hkShape* m_shape; unsigned m_shapeKey; const hkTransform* m_motion; const hkCdBody* m_parent;
    __forceinline const hkShape* getShape() const { return m_shape; }
    __forceinline const hkTransform& getTransform() const { return *m_motion; }
};
struct hkCollisionInput;
struct hkCdBodyPairCollector { virtual ~hkCdBodyPairCollector(); virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b); };
void Geo_ClosestPointOnSegment(const hkVector4& p, const hkVector4& a, const hkVector4& b, hkVector4& out);   // 0xaf8ec0
__forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut)
{
  hkTransform unaliased = t;
  int i = numVectors - 1;
  do
  {
    vectorsOut[i]._setTransformedPos(unaliased, vectorsIn[i]);
  } while (--i >= 0);
}
__forceinline void sub4(hkVector4& d, const hkVector4& a, const hkVector4& b) { d(0) = a(0) - b(0); d(1) = a(1) - b(1); d(2) = a(2) - b(2); d(3) = a(3) - b(3); }
__forceinline hkReal lenSq3(const hkVector4& v) { return v(0) * v(0) + v(1) * v(1) + v(2) * v(2); }
__forceinline hkReal calc(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkVector4& pos, const hkCapsuleShape* capsule, hkVector4& closest) {
    hkVector4 pts[2];
    transformPoints(bodyB.getTransform(), capsule->getVertices(), 2, pts);
    Geo_ClosestPointOnSegment(pos, pts[0], pts[1], closest);
    hkVector4 dist;
    sub4(dist, closest, pos);
    return lenSq3(dist);
}
// FUNCTION: 00a7f180
void hkSphereCapsule_staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdBodyPairCollector& collector)
{
    HK_TIMER_COMMAND("TtSphereCapsule");
    const hkShape* sphere = bodyA.getShape();
    const hkVector4& pos = bodyA.getTransform().getColumn(3);
    const hkCapsuleShape* capsule = static_cast<const hkCapsuleShape*>(bodyB.getShape());
    hkVector4 closest;
    hkReal d2 = calc(bodyA, bodyB, pos, capsule, closest);
    const hkReal radiusSum = sphere->m_radius + capsule->m_radius;
    if (d2 < radiusSum * radiusSum)
        collector.addCdBodyPair(bodyA, bodyB);
    HK_TIMER_COMMAND("Et");
}
