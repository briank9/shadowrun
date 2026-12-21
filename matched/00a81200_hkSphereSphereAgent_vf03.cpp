// STATUS: MATCH (twin 00a81400 body as a thiscall member: ret 0x10, this unused)
// FLAGS: /O2 /Gy
// hkpSphereSphereAgent static getClosestPoints-style query: timer "SphereSphere" begin/end around a sphere-sphere
// distance test that reports one hkpCdPoint to the collector (vf 0x4).
#include <math.h>
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime() { unsigned lo; _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); time = *(volatile unsigned*)&lo; }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TM_R(const char* n, unsigned& lo) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); h->time = *(volatile unsigned*)&lo;
        s.cur = (char*)(h + 1);
    }
}

typedef float hkReal;
namespace hkMath {
    inline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + b.x * r; y = a.y + b.y * r; z = a.z + b.z * r; w = a.w + b.w * r; }
};
extern const hkVector4 g_xAxis;   // 0x1164200
struct hkTransform { hkVector4 rot[3]; hkVector4 t; const hkVector4& getTranslation() const { return t; } };
struct hkMotionState { hkTransform m_transform; };
struct hkpSphereShape { char pad_0[0x10]; hkReal m_radius; hkReal getRadius() const { return m_radius; } };
struct hkCdBody {
    const hkpSphereShape* m_shape;
    int m_shapeKey;
    const hkMotionState* m_motion;
    const hkpSphereShape* getShape() const { return m_shape; }
    const hkTransform& getTransform() const { return m_motion->m_transform; }
};
struct hkpCollisionInput { int pad_0; hkReal m_tolerance; };
struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    hkVector4& getSeparatingNormal() { return m_separatingNormal; }
    void setDistance(hkReal d) { m_separatingNormal.w = d; }
};
struct hkpCdPoint {
    hkContactPoint m_contact;
    const hkCdBody& m_cdBodyA;
    const hkCdBody& m_cdBodyB;
    hkpCdPoint(const hkCdBody& a, const hkCdBody& b) : m_cdBodyA(a), m_cdBodyB(b) {}
};
struct hkpCdPointCollector {
    virtual ~hkpCdPointCollector();
    virtual void addCdPoint(const hkpCdPoint& point);
};

struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };

__forceinline bool getClosestPointInl(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkpCollisionInput& input, hkContactPoint& point, hkReal& distSquared, hkReal& dist)
{
    const hkpSphereShape* sA = bodyA.getShape();
    const hkpSphereShape* sB = bodyB.getShape();
    const hkVector4& posA = bodyA.getTransform().getTranslation();
    const hkVector4& posB = bodyB.getTransform().getTranslation();
    hkVector4 vec; vec.setSub4(posA, posB);
    distSquared = vec.dot3(vec);
    hkReal radiusSum = sA->getRadius() + sB->getRadius() + input.m_tolerance;
    if (distSquared < radiusSum * radiusSum) {
        if (distSquared > 0.0f) {
            hkReal invDist = hkMath::sqrtInverse(distSquared);
            point.getSeparatingNormal().setMul4(invDist, vec);
            dist = distSquared * invDist;
        } else {
            dist = 0.0f;
            point.m_separatingNormal.x = g_xAxis.x;
            point.m_separatingNormal.y = g_xAxis.y;
            point.m_separatingNormal.z = g_xAxis.z;
        }
        hkReal rA = sA->getRadius();
        hkReal rB = sB->getRadius();
        point.m_position.setAddMul4(posB, point.m_separatingNormal, sB->getRadius());
        point.setDistance(dist - (rB + rA));
        return true;
    }
    return false;
}

struct hkpSphereSphereAgent {
  void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkpCollisionInput& input, hkpCdPointCollector& collector);
};
// FUNCTION: 00a81200
void hkpSphereSphereAgent::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkpCollisionInput& input, hkpCdPointCollector& collector)
{
    // one slot shared by both timer rdtsc temps and distSquared/dist (original slot packing)
    union { unsigned lo; hkReal ds; hkReal d; } u;
    TM_R("TtSphereSphere", u.lo);
    hkpCdPoint event(bodyA, bodyB);
    if (getClosestPointInl(bodyA, bodyB, input, event.m_contact, u.ds, u.d)) {
        collector.addCdPoint(event);
    }
    TM_R("Et", u.lo);
}
