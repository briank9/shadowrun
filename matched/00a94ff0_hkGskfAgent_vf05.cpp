// STATUS: 99.6% stock Havok processCollision (calcTimInfo, dot4xyz1); timer lo in union with f0; left: deltaTime spill at +0x1c instead of sharing the lo/f0 slot +0x18
// FLAGS: /O2 /Gy /GS-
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
struct hkSimdReal {
    hkReal m_real;
    __forceinline hkSimdReal(hkReal r) : m_real(r) {}
    __forceinline operator hkReal() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void addMul4(hkReal s, const hkVector4& a) { x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w; }
    __forceinline hkSimdReal dot4xyz1(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + w; }
};
struct hkTransform { hkVector4 c[4]; };
struct hkSweptTransform {
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkVector4 m_rotation0;
    hkVector4 m_rotation1;
    hkVector4 m_centerOfMassLocal;
    hkReal getInvDeltaTime() const { return m_centerOfMass1(3); }
};
struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;
    hkVector4 m_deltaAngle;
    hkReal m_objectRadius;
    const hkSweptTransform& getSweptTransform() const { return m_sweptTransform; }
};
struct hkpCdBody {
    const void* m_shape;
    unsigned m_shapeKey;
    const hkMotionState* m_motion;
    const hkMotionState* getMotionState() const { return m_motion; }
};
struct hkStepInfo { hkReal m_startTime; hkReal m_endTime; hkReal m_deltaTime; hkReal m_invDeltaTime; };
struct hkpCollisionInput { int pad0; hkReal m_tolerance; char pad08[0x18];
    hkReal getTolerance() const { return m_tolerance; } };
struct hkpProcessCollisionInput : hkpCollisionInput { hkStepInfo m_stepInfo; };
struct hkpProcessCollisionOutput;

__forceinline void calcTimInfo(const hkMotionState& ms0, const hkMotionState& ms1, hkReal deltaTime, hkVector4& timOut, hkReal& f0)
{
    const hkSweptTransform& st0 = ms0.getSweptTransform();
    const hkSweptTransform& st1 = ms1.getSweptTransform();
    hkVector4 diff0; diff0.setSub4(st0.m_centerOfMass0, st0.m_centerOfMass1);
    hkVector4 diff1; diff1.setSub4(st1.m_centerOfMass1, st1.m_centerOfMass0);
    f0 = deltaTime * st0.getInvDeltaTime();
    hkReal f1 = deltaTime * st1.getInvDeltaTime();
    timOut.setMul4(f0, diff0);
    timOut.addMul4(f1, diff1);
    timOut(3) = f0 * ms0.m_deltaAngle(3) * ms0.m_objectRadius + f1 * ms1.m_deltaAngle(3) * ms1.m_objectRadius;
}

struct hkpGskfAgent {

    void* m_vtbl;
    int m_ref;
    int m_contactMgr;
    char m_cache[12];
    hkReal m_timeOfSeparatingNormal;
    hkReal m_allowedPenetration;
    hkVector4 m_separatingNormal;
    void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result);
    void processCollisionNoTim(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result);
};

// FUNCTION: 00a94ff0
void hkpGskfAgent::processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result)
{
    union { unsigned lo; hkReal f0; } u;
    TimerBeginList("LtGskAgent", "StTim", u.lo);
    if (m_timeOfSeparatingNormal != input.m_stepInfo.m_startTime)
    {
        hkVector4 timInfo;
        calcTimInfo(*bodyA.getMotionState(), *bodyB.getMotionState(), input.m_stepInfo.m_deltaTime, timInfo, u.f0);
        if (m_separatingNormal(3) > input.getTolerance())
        {
            m_separatingNormal(3) -= timInfo.dot4xyz1(m_separatingNormal);
            if (m_separatingNormal(3) > input.getTolerance())
            {
                goto END;
            }
        }
    }
    TimerCmd("StGsk", u.lo);
    m_timeOfSeparatingNormal = input.m_stepInfo.m_endTime;
    processCollisionNoTim(bodyA, bodyB, input, result);
END:
    TimerCmd("lt", u.lo);
}
