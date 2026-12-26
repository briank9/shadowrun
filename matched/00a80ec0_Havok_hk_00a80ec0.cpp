// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tests without an agent if two spheres touch, and reports it to a collector.
// NAME: hkSphereSphereAgent_staticGetPenetrations
// hkpSphereSphereAgent::staticGetPenetrations: timer "SphereSphere", reports the body pair when the two spheres overlap.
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
void ExtUse(unsigned*);
__forceinline void TM_R(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        _ReadWriteBarrier(); unsigned lo; if (0) ExtUse(&lo); lo = (unsigned)__rdtsc(); _ReadWriteBarrier(); h->time = lo;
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
struct hkpCollisionInput;
struct hkpCdBodyPairCollector {
    virtual ~hkpCdBodyPairCollector();
    virtual void addCdBodyPair(const hkCdBody& bodyA, const hkCdBody& bodyB);
};

// FUNCTION: 00a80ec0
void staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkpCollisionInput& input, hkpCdBodyPairCollector& collector)
{
    
    TM_R("TtSphereSphere");
    const hkpSphereShape* sA = bodyA.getShape();
    const hkpSphereShape* sB = bodyB.getShape();
    hkVector4 vec; vec.setSub4(bodyB.getTransform().getTranslation(), bodyA.getTransform().getTranslation());
    hkReal radiusSum = sA->getRadius() + sB->getRadius();
    if (vec.dot3(vec) < radiusSum * radiusSum) {
        collector.addCdBodyPair(bodyA, bodyB);
    }
    TM_R("Et");
}
