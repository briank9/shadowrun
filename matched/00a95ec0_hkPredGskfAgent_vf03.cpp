// STATUS: MATCH - hkpGskfAgent-style getClosestPoints: aTb, gsk input, one contact point pair, collector
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Finds the closest point between two convex shapes with the stored corners of the last search and reports it to a collector.
// NAME: hkPredGskfAgent_getClosestPoints
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;         // 0x195b8f8
struct TimerCommand { const char* name; unsigned time; int pad; };
struct MonitorStream { int pad0; char* cur; int pad8; char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); } };
__forceinline void TimerCmd(const char* n, unsigned& lo) {
    MonitorStream& m = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)m.cur;
    if (h < (TimerCommand*)m.end) {
        h->name = n;
        _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); h->time = *(volatile unsigned*)&lo;
        m.cur = (char*)(h + 1);
    }
}
struct __declspec(align(16)) hkVector4 { float x, y, z, w; __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct __declspec(align(16)) hkTransform { hkVector4 m[4]; __forceinline hkTransform() {} void setMulInverseMul(const hkTransform& a, const hkTransform& b); };
struct hkpShape;
struct hkpCdBody { const hkpShape* m_shape; unsigned m_shapeKey; const hkTransform* m_motion; const hkTransform& getTransform() const { return *m_motion; } };
struct hkpCollisionInput { int pad0; float m_tolerance; float getTolerance() const { return m_tolerance; } };
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; __forceinline void setPositionNormal(const hkVector4& p, const hkVector4& n) { m_position = p; m_separatingNormal = n; } };
struct hkpCdPoint {
    hkContactPoint m_contact; const hkpCdBody* m_cdBodyA; const hkpCdBody* m_cdBodyB;
    __forceinline hkpCdPoint(const hkpCdBody& a, const hkpCdBody& b) : m_cdBodyA(&a), m_cdBodyB(&b) {}
    __forceinline hkpCdPoint(const hkpCdBody& a, const hkpCdBody& b, const hkVector4& p, const hkVector4& n) : m_cdBodyA(&a), m_cdBodyB(&b) { m_contact.m_position = p; m_contact.m_separatingNormal = n; }
};
struct hkpCdPointCollector { virtual ~hkpCdPointCollector(); virtual void addCdPoint(const hkpCdPoint& p) = 0; };
struct hkGskCache { char m[0x24]; };
struct hkGskInput { const hkTransform* m_aTb; const hkTransform* m_transformA; const hkpShape* m_shapeA; const hkpShape* m_shapeB; float m_collisionTolerance; };
int hkGsk_getClosestPoint(const hkGskInput& in, hkGskCache& cache, hkVector4& normal, hkVector4& pointOnA);
struct hkpGskfAgent {
    char pad[0xc]; hkGskCache m_cache;
    void getClosestPoints(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpCdPointCollector& collector);
};
#define HIT(N, P) if (hkGsk_getClosestPoint(in, m_cache, N, P) == 0) { hkpCdPoint p(bodyA, bodyB); p.m_contact.setPositionNormal(P, N); collector.addCdPoint(p); }
// FUNCTION: 00a95ec0
void hkpGskfAgent::getClosestPoints(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpCdPointCollector& collector)
{
    unsigned lo;
    TimerCmd("TtGsk", lo);
    {
    hkTransform aTb; aTb.setMulInverseMul(bodyA.getTransform(), bodyB.getTransform());
    hkGskInput in;
    in.m_shapeA = bodyA.m_shape; in.m_shapeB = bodyB.m_shape; in.m_aTb = &aTb; in.m_transformA = &bodyA.getTransform(); in.m_collisionTolerance = input.getTolerance();
    struct { hkVector4 a, b; } u; HIT(u.b, u.a)
    }
    TimerCmd("Et", lo);
}
