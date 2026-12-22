// STATUS: 82.5% (insn 98.8%) only the first tolerance add differs: orig fld t; fld st0; fadd [ext.x], ours loads ext.x first (4 bytes longer)
// FLAGS: /O2 /Gy /GS-
// hkpMoppAgent::staticLinearCast (Havok x87): aabb of the cast body in mopp space, then mopp aabb cast.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;
typedef float hkReal;
typedef hkReal hkSimdReal;

void ExtUse(unsigned*); // never called: only marks the timer stamp as address-taken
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
#define TIMER_MARK(label, ticks) do {                                     \
    MonitorStream& stream = MonitorStream::getInstance();                 \
    TimerCommand* cmd = (TimerCommand*)stream.cur;                        \
    if (cmd < (TimerCommand*)stream.end) {                                \
        cmd->name = (label);                                              \
        _ReadWriteBarrier();                                              \
        (ticks) = (unsigned)__rdtsc();                                    \
        _ReadWriteBarrier();                                              \
        cmd->time = (ticks);                                              \
        stream.cur = (char*)(cmd + 1);                                    \
    }                                                                     \
} while (0)

struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void addAll(hkReal t) { x += t; y += t; z += t; w += t; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkSimdReal rt) {
        hkReal t = hkReal(rt);
        hkReal s = 1.0f - t;
        hkVector4& d = *this;
        d(0) = s * v0(0) + t * v1(0);
        d(1) = s * v0(1) + t * v1(1);
        d(2) = s * v0(2) + t * v1(2);
        d(3) = s * v0(3) + t * v1(3);
    }
    void setRotatedInverseDir(const hkRotation& r, const hkVector4& v);   // 00b3c140
};
struct hkRotation { hkVector4 m_col[3]; };
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    const hkRotation& getRotation() const { return m_rotation; }
    void setMulInverseMul(const hkTransform& bTa, const hkTransform& bTc);   // 00b3d020
};
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };
struct hkpShape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;
};
struct hkpCdBody {
    const hkpShape* m_shape;
    unsigned m_shapeKey;
    const hkTransform* m_motion;
    const hkpShape* getShape() const { return m_shape; }
    const hkTransform& getTransform() const { return *m_motion; }
};
struct hkpLinearCastCollisionInput {
    int m_filter;
    hkReal m_tolerance;
    char pad08[0x18];
    hkVector4 m_path;
};
struct hkpCdPointCollector;
struct hkpMoppAabbCastVirtualMachine {
    struct hkpAabbCastInput {
        hkVector4 m_from;
        hkVector4 m_to;
        hkVector4 m_extents;
        const hkpLinearCastCollisionInput* m_collisionInput;
        const hkpCdBody* m_castBody;
        const hkpCdBody* m_moppBody;
    };
    char m_data[0x30];
    void aabbCast(const hkpAabbCastInput& input, hkpCdPointCollector& castCollector, hkpCdPointCollector* startCollector);   // 00b16d30
};
struct hkpMoppAgent {
    static void staticLinearCast(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpLinearCastCollisionInput& input,
                                 hkpCdPointCollector& castCollector, hkpCdPointCollector* startCollector);
};

// FUNCTION: 00a8a840
void hkpMoppAgent::staticLinearCast(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpLinearCastCollisionInput& input,
                                    hkpCdPointCollector& castCollector, hkpCdPointCollector* startCollector)
{
    union { unsigned stamp; hkReal tol; } u;
    if (0) ExtUse(&u.stamp);
    TIMER_MARK("TtMopp", u.stamp);
    struct { hkVector4 path; hkAabb aabb; hkpMoppAabbCastVirtualMachine machine; hkTransform bTa; } L;
    L.bTa.setMulInverseMul(bodyB.getTransform(), bodyA.getTransform());
    bodyA.getShape()->getAabb(L.bTa, input.m_tolerance, L.aabb);
    L.path.setRotatedInverseDir(bodyB.getTransform().getRotation(), input.m_path);

    hkpMoppAabbCastVirtualMachine::hkpAabbCastInput ai;
    ai.m_castBody = &bodyA;
    ai.m_moppBody = &bodyB;
    ai.m_from.setInterpolate4(L.aabb.m_min, L.aabb.m_max, 0.5f);
    ai.m_to.setAdd4(ai.m_from, L.path);
    ai.m_extents.setSub4(L.aabb.m_max, L.aabb.m_min);
    ai.m_extents.mul4(0.5f);
    ai.m_collisionInput = &input;
    u.tol = input.m_tolerance;
    hkVector4 tol; tol.setAll(u.tol);
    ai.m_extents.add4(tol);

    L.machine.aabbCast(ai, castCollector, startCollector);
    TIMER_MARK("Et", u.stamp);
}
