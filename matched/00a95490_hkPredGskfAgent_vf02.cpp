// STATUS: MATCH
// hkpGskBaseAgent::getPenetrations (stock Havok shape; timer temp shares its slot with shapeB through a union)
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Tests with the stored corners of the last search if two convex shapes touch, and reports it to a collector.
// NAME: hkPredGskfAgent_getPenetrations
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;         // 0x195b8f8

struct TimerCommand { const char* name; unsigned time; };
struct TimerBeginListCommand : TimerCommand { int pad; const char* firstSplit; };
struct TimerSplitCommand : TimerCommand { int pad; };
struct MonitorStream {
    int pad0; char* cur; int pad8; char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBeginList(const char* n, const char* s, unsigned& lo) {
    MonitorStream& m = MonitorStream::getInstance();
    TimerBeginListCommand* h = (TimerBeginListCommand*)m.cur;
    if (h < (TimerBeginListCommand*)m.end) {
        h->name = n;
        h->firstSplit = s;
        _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); h->time = *(volatile unsigned*)&lo;
        m.cur = (char*)(h + 1);
    }
}
__forceinline void TimerCmd(const char* n, unsigned& lo) {
    MonitorStream& m = MonitorStream::getInstance();
    TimerSplitCommand* h = (TimerSplitCommand*)m.cur;
    if (h < (TimerSplitCommand*)m.end) {
        h->name = n;
        _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); h->time = *(volatile unsigned*)&lo;
        m.cur = (char*)(h + 1);
    }
}

typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void _setRotatedDir(const struct hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    const hkReal& operator()(int r, int c) const { return (&m_col0 + c)->operator()(r); }
};
struct hkRotation : hkMatrix3 {};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    const hkRotation& getRotation() const { return m_rotation; }
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);
};
__forceinline void hkVector4::_setRotatedDir(const hkMatrix3& r, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& t = *this;
    t(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
    t(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
    t(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
    t(3) = 0;
}
typedef unsigned short hkpVertexId;
struct hkShape { void* vtbl_dummy; };
struct hkpConvexShape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void convertVertexIdsToVertices(const hkpVertexId* ids, int numIds, hkVector4* verticesOut) const;
    int m_refAndMem; int m_userData; int m_type;
    hkReal m_radius;
    hkReal getRadius() const { return m_radius; }
};
struct hkpCdBody {
    const hkpConvexShape* m_shape;
    unsigned m_shapeKey;
    const void* m_motion;
    const hkpConvexShape* getShape() const { return m_shape; }
    const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};
struct hkpCollisionInput;
struct hkpCdBodyPairCollector {
    virtual void v00();
    virtual void addCdBodyPair(const hkpCdBody& bodyA, const hkpCdBody& bodyB);
};
struct hkpGskCache {
    hkpVertexId m_vertices[4];
    unsigned char m_dimA;
    unsigned char m_dimB;
    unsigned char m_maxDimA;
    unsigned char m_maxDimB;
};
enum hkpGskStatus { HK_GSK_OK = 0 };
struct hkpGsk {
    int m_dimA;
    int m_dimB;
    int m_maxDimA;
    int m_maxDimB;
    int m_doNotHandlePenetration;
    int m_featureChange;
    int pad[2];
    hkVector4 m_verticesA[12];
    hkVector4 m_verticesB[10];
    __forceinline void init(const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const hkpGskCache& cache) {
        m_doNotHandlePenetration = 1; m_dimA = cache.m_dimA; m_dimB = cache.m_dimB; m_maxDimA = cache.m_maxDimA; m_maxDimB = cache.m_maxDimB; m_featureChange = 0;
        shapeA->convertVertexIdsToVertices(cache.m_vertices, m_dimA, &m_verticesA[0]);
        shapeB->convertVertexIdsToVertices(cache.m_vertices + m_dimA, m_dimB, &m_verticesB[0]);
    }
    hkpGskStatus getClosestFeature(const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const hkTransform& aTb, hkVector4& separatingNormal);
    void updateCache(hkpGskCache& cache);
    __forceinline void checkForChangesAndUpdateCache(hkpGskCache& cache) { if (m_featureChange) updateCache(cache); }
};
struct hkpGskBaseAgent {
    void* m_vtbl;
    int m_ref;
    int m_contactMgr;
    hkpGskCache m_cache;
    float m_timeOfSeparatingNormal;
    hkReal m_allowedPenetration;
    hkVector4 m_separatingNormal;
    void getPenetrations(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpCdBodyPairCollector& collector);
};

// FUNCTION: 00a95490
void hkpGskBaseAgent::getPenetrations(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpCdBodyPairCollector& collector)
{
    union { unsigned lo; const hkpConvexShape* shapeB; } u;
    TimerBeginList("LtGsk", "Sttim", u.lo);
    TimerCmd("StSepNormal", u.lo);
    {
        const hkpConvexShape* shapeA = bodyA.getShape();
        u.shapeB = bodyB.getShape();
        hkTransform aTb; aTb.setMulInverseMul(bodyA.getTransform(), bodyB.getTransform());
        hkpGsk gsk;
        gsk.init(shapeA, u.shapeB, m_cache);
        hkVector4 separatingNormal;
        hkpGskStatus gjkStatus = gsk.getClosestFeature(shapeA, u.shapeB, aTb, separatingNormal);
        gsk.checkForChangesAndUpdateCache(m_cache);
        if (gjkStatus == HK_GSK_OK) {
            hkReal distance = separatingNormal(3) - shapeA->getRadius() - u.shapeB->getRadius();
            m_separatingNormal._setRotatedDir(bodyA.getTransform().getRotation(), separatingNormal);
            m_separatingNormal(3) = distance;
            if (distance < 0.0f) {
                collector.addCdBodyPair(bodyA, bodyB);
            }
        } else {
            m_separatingNormal.setZero4();
            collector.addCdBodyPair(bodyA, bodyB);
        }
    }
    TimerCmd("lt", u.lo);
}
