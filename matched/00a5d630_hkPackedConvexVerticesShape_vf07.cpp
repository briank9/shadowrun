// STATUS: MATCH
// FUNCTION: 00a5d630
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Casts a ray against a packed convex shape by clipping it with every face plane; returns the entry point, its normal and whether it hit.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
typedef float hkReal;
typedef double hkSimdReal;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsTimer;

struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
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
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsTimer); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setAll(hkReal a) { x = y = z = w = a; }
    __forceinline void setZero4() { setAll(0.0f); }
    __forceinline hkSimdReal dot3(const hkVector4& b) const { return (b.x * x + b.y * y) + b.z * z; }
};

struct hkShapeRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
};

struct hkShapeRayCastOutput {
    hkVector4 m_normal;
    hkReal m_hitFraction;
    int m_extraInfo;
    int m_pad[2];
    unsigned int m_shapeKeys[8];
    int m_shapeKeyIndex;
};

struct hkPackedConvexVerticesShape {
    char pad0[0x14];
    hkVector4* m_planeEquations;
    int m_numPlanes;

    hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
};

hkBool hkPackedConvexVerticesShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const
{
    hkBool hit;
    HK_TIMER("TtrcPackedConvexVert")
    hkReal lambdaMin = -1.0f;
    hkReal lambdaMax = output.m_hitFraction;
    hkVector4 hitNormal;
    hitNormal.setZero4();
    for (int i = m_numPlanes - 1; i >= 0; i--) {
        const hkVector4& plane = m_planeEquations[i];
        hkReal d0 = hkReal((input.m_from.x * plane.x) + (input.m_from.y * plane.y) + input.m_from.z * plane.z + plane.w);
        hkReal d1 = hkReal((input.m_to.x * plane.x) + input.m_to.y * plane.y + input.m_to.z * plane.z + plane.w);
        if (d0 >= 0.0f) {
            // starts outside this plane
            if (d1 >= 0.0f) {
                hit.m_bool = false;
                HK_TIMER("Et")
                return hit;
            }
            hkReal f = d0 / (d0 - d1);
            if (f >= lambdaMin) {
                lambdaMin = f;
                hitNormal = plane;
            }
        } else {
            if (!(d1 >= 0.0f)) continue;
            hkReal f = d0 / (d0 - d1);
            if (!(f > lambdaMax)) {
                lambdaMax = f;
            }
        }
        if (lambdaMax < lambdaMin) {
            hit.m_bool = false;
            HK_TIMER("Et")
            return hit;
        }
    }
    if (lambdaMin < 0.0f) {
        hit.m_bool = false;
        HK_TIMER("Et")
        return hit;
    }
    output.m_normal = hitNormal;
    output.m_hitFraction = lambdaMin;
    output.m_shapeKeys[output.m_shapeKeyIndex] = 0xffffffff;
    hit.m_bool = true;
    HK_TIMER("Et")
    return hit;
}
