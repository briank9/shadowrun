// STATUS: 44.6% stock hkGskBaseAgent::staticGetClosestPoints; calls and structure equal, x87 load order of the inlined transforms and two stack slots left
// NOTE: _ReadWriteBarrier before __rdtsc makes no code, it keeps the timer reads in order.
// COMPILER: RTM
// FUNCTION: 00a95860
// NAME: Havok::hk_00a95860
// SIZE: 971
// FLAGS: /O2 /Gy /GS-
// hkGskBaseAgent::staticGetClosestPoints (stock Havok).
#include <intrin.h>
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
        _ReadWriteBarrier(); \
        volatile unsigned time = (unsigned)__rdtsc(); \
        h->m_time0 = time; \
        mStream.m_end = (char*)(h + 1); \
    } }

struct hkTransform;
__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void addMul4(float r, const hkVector4& a) { x = x + r * a.x; y = y + a.y * r; z = z + a.z * r; w = w + r * a.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, float r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
    __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
    __forceinline void _setTransformedInversePos(const hkTransform& t, const hkVector4& v);
    void setRotatedDir(const hkTransform& r, const hkVector4& v);          // 0xb3c0c0
};
struct hkTransform {
    hkVector4 c0, c1, c2, t;
    __forceinline hkTransform() {}
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);     // 0xb3d020
};
__forceinline void hkVector4::_setTransformedPos(const hkTransform& m, const hkVector4& v) {
    float v0 = v.x, v1 = v.y, v2 = v.z;
    x = m.c0.x * v0 + m.c1.x * v1 + m.c2.x * v2 + m.t.x;
    y = m.c0.y * v0 + m.c1.y * v1 + m.c2.y * v2 + m.t.y;
    z = m.c0.z * v0 + m.c1.z * v1 + m.c2.z * v2 + m.t.z;
    w = 0.0f;
}
__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& m, const hkVector4& v) {
    float tx = v.x - m.t.x; float ty = v.y - m.t.y; float tz = v.z - m.t.z;
    x = m.c0.x * tx + m.c0.y * ty + m.c0.z * tz;
    y = m.c1.x * tx + m.c1.y * ty + m.c1.z * tz;
    z = m.c2.x * tx + m.c2.y * ty + m.c2.z * tz;
    w = 0.0f;
}

struct hkConvexShape {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void convertVertexIdsToVertices(const unsigned short* ids, int num, hkVector4* out) const; // 0x30
    int pad_4[2];
    int m_type;       // 0x0c
    float m_radius;   // 0x10
};
struct hkCdBody {
    const hkConvexShape* m_shape; unsigned m_shapeKey; const hkTransform* m_motion; const hkCdBody* m_parent;
    __forceinline const hkConvexShape* getShape() const { return m_shape; }
    __forceinline const hkTransform& getTransform() const { return *m_motion; }
};
struct hkCollisionInput { int pad; float m_tolerance; };
struct hkGskCache {
    unsigned short m_vertices[4]; unsigned char m_dimA, m_dimB, m_maxDimA, m_maxDimB;
    void init(const hkConvexShape* a, const hkConvexShape* b, const hkTransform& aTb);          // 0xb15450
    void initTriangle(const hkConvexShape* a, const hkConvexShape* b, const hkTransform& aTb);  // 0xb15670
};
struct GskOut {
    hkVector4 m_normal;     // 0x00
    hkVector4 m_pos;        // 0x10
    float m_dist;           // 0x20
    hkVector4 m_posB;       // 0x30
    hkVector4 m_normalW;    // 0x40
    __forceinline GskOut() {}
};
struct hkGsk {
    int m_dimA, m_dimB, m_maxDimA, m_maxDimB;
    int m_z0, m_z1;
    int pad_18[2];
    hkVector4 m_verticesA[12];
    hkVector4 m_verticesB[10];
    __forceinline hkGsk() {}
    __forceinline void init(const hkConvexShape* shapeA, const hkConvexShape* shapeB, const hkGskCache& cache)
    {
        m_dimA = cache.m_dimA;
        m_dimB = cache.m_dimB;
        m_maxDimA = cache.m_maxDimA;
        m_z0 = 0;
        m_maxDimB = cache.m_maxDimB;
        m_z1 = 0;
        shapeA->convertVertexIdsToVertices(cache.m_vertices, m_dimA, m_verticesA);
        shapeB->convertVertexIdsToVertices(cache.m_vertices + m_dimA, m_dimB, m_verticesB);
    }
    int getClosestFeature(const hkConvexShape* a, const hkConvexShape* b, const hkTransform& aTb, hkVector4& sep);
    void getClosestPoint(const hkVector4& sep, GskOut* out);   // 0xb07ad0
};
struct hkContactPoint { hkVector4 m_position, m_separatingNormal; };
struct hkCdPoint {
    hkContactPoint m_contact;
    const hkCdBody* m_cdBodyA;
    const hkCdBody* m_cdBodyB;
    __forceinline hkCdPoint(const hkCdBody& a, const hkCdBody& b) : m_cdBodyA(&a), m_cdBodyB(&b) {}
};
struct hkCdPointCollector { virtual ~hkCdPointCollector(); virtual void addCdPoint(const hkCdPoint& p); };

__forceinline int hkGetClosest(const hkConvexShape* shapeA, const hkConvexShape* shapeB, const hkGskCache& cache, const hkTransform& aTb, GskOut& out) {
    hkGsk gsk;
    gsk.init(shapeA, shapeB, cache);
    hkVector4 sep;
    if (gsk.getClosestFeature(shapeA, shapeB, aTb, sep) != 0) return 0;
    gsk.getClosestPoint(sep, &out);
    return 1;
}

void hkGskBaseAgent_staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector)
{
    HK_TIMER_COMMAND("TtGsk");
    hkTransform aTb;
    hkGskCache cache;
    {
        const hkConvexShape* shapeA = bodyA.getShape();
        const hkConvexShape* shapeB = bodyB.getShape();
        aTb.setMulInverseMul(bodyA.getTransform(), bodyB.getTransform());
        if (shapeB->m_type == 5)
            cache.initTriangle(shapeA, shapeB, aTb);
        else
            cache.init(shapeA, shapeB, aTb);
    }
    {
        const hkConvexShape* shapeA = bodyA.getShape();
        const hkConvexShape* shapeB = bodyB.getShape();
        GskOut out;
        if (hkGetClosest(shapeA, shapeB, cache, aTb, out))
        {
            out.m_normalW.setRotatedDir(bodyA.getTransform(), out.m_normal);
            const float dist = out.m_dist - shapeA->m_radius - shapeB->m_radius;
            out.m_dist = dist;
            if (dist < input.m_tolerance) {
                out.m_pos.addMul4(-shapeA->m_radius, out.m_normal);
                hkVector4 p;
                p.setAddMul4(out.m_pos, out.m_normal, -dist);
                out.m_posB._setTransformedInversePos(aTb, p);
                hkCdPoint point(bodyA, bodyB);
                point.m_contact.m_position._setTransformedPos(bodyB.getTransform(), out.m_posB);
                point.m_contact.m_separatingNormal = out.m_normalW;
                point.m_contact.m_separatingNormal.w = dist;
                collector.addCdPoint(point);
            }
        }
    }
    HK_TIMER_COMMAND("Et");
}
