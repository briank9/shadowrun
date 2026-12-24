// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Collides two convex bodies: skips the exact test when the stored separating plane, moved along by the motion of this step, still keeps them apart.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;         // 0x195b8f8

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
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsMonitorStream); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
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

__forceinline void calcTimInfo(const hkMotionState& ms0, const hkMotionState& ms1, hkReal deltaTime, hkVector4& timOut)
{
    const hkSweptTransform& st0 = ms0.getSweptTransform();
    const hkSweptTransform& st1 = ms1.getSweptTransform();
    hkVector4 diff0; diff0.setSub4(st0.m_centerOfMass0, st0.m_centerOfMass1);
    hkVector4 diff1; diff1.setSub4(st1.m_centerOfMass1, st1.m_centerOfMass0);
    hkReal f0 = deltaTime * st0.getInvDeltaTime();
    hkReal f1 = deltaTime * st1.getInvDeltaTime();
    timOut.setMul4(f0, diff0);
    timOut.addMul4(f1, diff1);
    timOut(3) = (f0 * ms0.m_deltaAngle(3) * ms0.m_objectRadius) + f1 * ms1.m_deltaAngle(3) * ms1.m_objectRadius;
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
    HK_TIMER_BEGIN_LIST("LtGskAgent", "StTim")
    if (m_timeOfSeparatingNormal != input.m_stepInfo.m_startTime)
    {
        hkVector4 timInfo;
        calcTimInfo(*bodyA.getMotionState(), *bodyB.getMotionState(), input.m_stepInfo.m_deltaTime, timInfo);
        if (m_separatingNormal(3) > input.getTolerance())
        {
            m_separatingNormal(3) -= timInfo.dot4xyz1(m_separatingNormal);
            if (m_separatingNormal(3) > input.getTolerance())
            {
                goto END;
            }
        }
    }
    HK_TIMER("StGsk")
    m_timeOfSeparatingNormal = input.m_stepInfo.m_endTime;
    processCollisionNoTim(bodyA, bodyB, input, result);
END:
    HK_TIMER("lt")
}
