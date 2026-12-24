// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Tests whether a capsule and a triangle touch or overlap and reports the pair when they do.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
// FUNCTION: 00a79b40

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
class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void _setTransformedPos(const class hkTransform& t, const hkVector4& v);
};
class hkMatrix3 {
public:
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkMatrix3() {}
    __forceinline const hkVector4& getColumn(int c) const { return (&m_col0)[c]; }
    __forceinline hkVector4& getColumn(int c) { return (&m_col0)[c]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
class hkRotation : public hkMatrix3 { public: __forceinline hkRotation() {} };
class hkTransform {
public:
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline const hkReal& operator()(int r, int c) const { return m_rotation(r, c); }
    __forceinline hkTransform(const hkTransform& t)
    {
        const hkVector4 r0 = t.m_rotation.getColumn(0);
        const hkVector4 r1 = t.m_rotation.getColumn(1);
        const hkVector4 r2 = t.m_rotation.getColumn(2);
        const hkVector4 r3 = t.m_rotation.getColumn(3);
        m_rotation.getColumn(0) = r0;
        m_rotation.getColumn(1) = r1;
        m_rotation.getColumn(2) = r2;
        m_rotation.getColumn(3) = r3;
    }
};

__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v)
{
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}

struct SR { hkReal r; __forceinline SR(hkReal x) : r(x) {} __forceinline operator hkReal() const { return r; } };
__forceinline void setTP(hkVector4& d, const hkVector4& c0, const hkVector4& c1, const hkVector4& c2, const hkVector4& c3, const hkVector4& v)
{
    SR v0 = v.x;
    SR v1 = v.y;
    SR v2 = v.z;
    d.x = c0.x*v0 + c1.x*v1 + c2.x*v2 + c3.x;
    d.y = c0.y*v0 + (c1.y*v1) + c2.y*v2 + c3.y;
    d.z = c0.z*v0 + c1.z*v1 + c2.z*v2 + c3.z;
    d.w = 0;
}

static __forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut)
{
    const hkVector4 r0 = t.m_rotation.getColumn(0);
    const hkVector4 r1 = t.m_rotation.getColumn(1);
    const hkVector4 r2 = t.m_rotation.getColumn(2);
    const hkVector4 r3 = t.m_rotation.getColumn(3);
    int i = numVectors - 1;
    do {
        setTP(vectorsOut[i], r0, r1, r2, r3, vectorsIn[i]);
    } while (--i >= 0);
}

struct hkShape { void* vt; int pad_4[3]; float m_radius; int pad_14[3]; };
struct hkCapsuleShape : hkShape { hkVector4 m_vertices[2]; };
struct hkTriangleShape : hkShape { hkVector4 m_vertices[3]; };
struct hkCdBody { const hkShape* m_shape; unsigned m_shapeKey; const hkTransform* m_motion; };
struct hkCollisionInput { int pad; float m_tolerance; };
struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    __forceinline hkReal getDistance() const { return m_separatingNormal(3); }
};
struct hkCdBodyPairCollector {
    virtual void v0();
    virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b);
};
struct PointTriangleDistanceCache { float d[5]; };

extern "C" void __cdecl hk_00af9190(const hkVector4* verts, PointTriangleDistanceCache* out);
extern "C" int __cdecl hk_00afb2e0(const hkVector4* capsPoints, hkReal capsRadius, const hkVector4* triVerts, hkReal triRadius,
    const PointTriangleDistanceCache* cache, hkReal tolerance, int searchManifold, hkContactPoint* points);

extern "C" void __cdecl hk_00a79b40(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdBodyPairCollector& collector)
{
    HK_TIMER("TtCapsTriangle")

    PointTriangleDistanceCache cache;
    hk_00af9190(((const hkTriangleShape*)bodyB.m_shape)->m_vertices, &cache);

    const hkCapsuleShape* capsA = (const hkCapsuleShape*)bodyA.m_shape;
    const hkTriangleShape* triB = (const hkTriangleShape*)bodyB.m_shape;
    hkContactPoint points[3];
    {
        hkVector4 endPoints[2];
        transformPoints(*bodyA.m_motion, capsA->m_vertices, 2, endPoints);
        hkVector4 triVertices[3];
        transformPoints(*bodyB.m_motion, triB->m_vertices, 3, triVertices);
        hk_00afb2e0(endPoints, capsA->m_radius, triVertices, triB->m_radius, &cache, input.m_tolerance, 0, points);
    }
    const hkReal d0 = points[0].m_separatingNormal.w; const hkReal d1 = points[1].m_separatingNormal.w;
    if (d0 < 0.0f || d1 < 0.0f) {
        collector.addCdBodyPair(bodyA, bodyB);
    }

    HK_TIMER("Et")
}
