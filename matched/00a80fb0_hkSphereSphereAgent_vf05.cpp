// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Collides two spheres for a time step: adds, updates or removes their contact point.
// NAME: hkSphereSphereAgent_processCollision
// hkpSphereSphereAgent::processCollision: timer "SphereSphere", sphere-sphere distance test, keeps one contact id.
#include <math.h>
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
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
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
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
struct hkpCollisionInput { int pad_0; hkReal m_tolerance; hkReal getTolerance() const { return m_tolerance; } };
struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    hkVector4& getSeparatingNormal() { return m_separatingNormal; }
    hkVector4& getPosition() { return m_position; }
    void setDistance(hkReal d) { m_separatingNormal.w = d; }
};
struct hkpProcessCdPoint {
    hkContactPoint m_contact;
    unsigned m_contactPointId;
    int pad[3];
};
struct hkpConstraintOwner;
struct hkpProcessCollisionOutput {
    hkpProcessCdPoint* m_firstFreeContactPoint;
    hkpConstraintOwner* m_constraintOwner;
};
typedef unsigned short hkContactPointId;
const hkContactPointId HK_INVALID_CONTACT_POINT = 0xffff;
struct hkpGskCache;
struct hkpContactMgr {
    virtual ~hkpContactMgr();
    virtual void v1();
    virtual hkContactPointId addContactPoint(const hkCdBody&, const hkCdBody&, const hkpCollisionInput&, hkpProcessCollisionOutput&, const hkpGskCache*, hkContactPoint&);
    virtual void reserveContactPoints(int);
    virtual void removeContactPoint(hkContactPointId, hkpConstraintOwner&);
};
struct hkpSphereSphereAgent {
    virtual ~hkpSphereSphereAgent();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkpCollisionInput&, hkpProcessCollisionOutput&);
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkpContactMgr* m_contactMgr;
    hkContactPointId m_contactPointId;
};

#define DS distSquared
#define DD dist
// FUNCTION: 00a80fb0
void hkpSphereSphereAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkpCollisionInput& input, hkpProcessCollisionOutput& result)
{
    union { unsigned lo; hkReal ds; hkReal d; } u;
    hkReal& distSquared = u.ds; hkReal& dist = u.d;
    TM_R("TtSphereSphere", u.lo);

    const hkpSphereShape* sphereA = bodyA.getShape();
    const hkpSphereShape* sphereB = bodyB.getShape();
    const hkVector4& posA = bodyA.getTransform().getTranslation();
    const hkVector4& posB = bodyB.getTransform().getTranslation();

    hkVector4 vec; vec.setSub4(posA, posB);
    DS = vec.dot3(vec);
    hkReal radiusSum = sphereA->getRadius() + sphereB->getRadius() + input.getTolerance();

    if (DS < radiusSum * radiusSum) {
        hkpProcessCdPoint& point = *result.m_firstFreeContactPoint;
        if (DS > 0.0f) {
            hkReal invDist = hkMath::sqrtInverse(DS);
            point.m_contact.getSeparatingNormal().setMul4(invDist, vec);
            DD = invDist * DS - (sphereA->getRadius() + sphereB->getRadius());
        } else {
            point.m_contact.getSeparatingNormal() = g_xAxis;
            DD = -(sphereA->getRadius() + sphereB->getRadius());
        }
        hkReal rB = bodyB.getShape()->getRadius();
        point.m_contact.getPosition().setAddMul4(posB, point.m_contact.getSeparatingNormal(), rB);
        point.m_contact.setDistance(DD);

        if (m_contactPointId == HK_INVALID_CONTACT_POINT) {
            m_contactPointId = m_contactMgr->addContactPoint(bodyA, bodyB, input, result, 0, point.m_contact);
        }
        if (m_contactPointId != HK_INVALID_CONTACT_POINT) {
            point.m_contactPointId = m_contactPointId;
            result.m_firstFreeContactPoint++;
        }
    } else {
        if (m_contactPointId != HK_INVALID_CONTACT_POINT) {
            m_contactMgr->removeContactPoint(m_contactPointId, *result.m_constraintOwner);
            m_contactPointId = HK_INVALID_CONTACT_POINT;
        }
    }
    TM_R("Et", u.lo);
}
