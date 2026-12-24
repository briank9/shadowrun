// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Sweeps a body along its path against a large triangle mesh, using the bounding box of the body.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
// hkpMoppAgent::staticLinearCast (Havok x87): aabb of the cast body in mopp space, then mopp aabb cast.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;
typedef float hkReal;
typedef hkReal hkSimdReal;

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
struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAll(hkReal a) { hkReal s = a; x = s; y = s; z = s; w = s; }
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
    HK_TIMER("TtMopp")
    hkTransform bTa; hkAabb aabb; hkVector4 path;
    bTa.setMulInverseMul(bodyB.getTransform(), bodyA.getTransform());
    bodyA.getShape()->getAabb(bTa, input.m_tolerance, aabb);
    path.setRotatedInverseDir(bodyB.getTransform().getRotation(), input.m_path);

    hkpMoppAabbCastVirtualMachine::hkpAabbCastInput ai;
    ai.m_castBody = &bodyA;
    ai.m_moppBody = &bodyB;
    ai.m_from.setInterpolate4(aabb.m_min, aabb.m_max, 0.5f);
    ai.m_to.setAdd4(ai.m_from, path);
    ai.m_extents.setSub4(aabb.m_max, aabb.m_min);
    ai.m_extents.mul4(0.5f);
    ai.m_collisionInput = &input;
    hkVector4 tol; tol.setAll(input.m_tolerance);
    ai.m_extents.add4(tol);

    hkpMoppAabbCastVirtualMachine machine;
    machine.aabbCast(ai, castCollector, startCollector);
    HK_TIMER("Et")
}
