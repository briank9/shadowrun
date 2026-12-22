// STATUS: 90.3% hkBvAgent::staticLinearCast rewritten from Havok shape; left: bodyA key load scheduled early, 2nd block eax/ecx naming, last timer tick slot 0x1c vs 0x14
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls_195b8f8;
extern char g_fce760[];
extern char g_fce740[];
extern char g_fce758[];
extern char g_fc9640[];

struct hkMonitorStream {
    char* m_start;
    char* m_end;
    char* m_capacity;
    char* m_capacityMinus16;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tls_195b8f8); }
};
struct TimerCommand { const char* m_commandAndMonitor; unsigned m_time; void setTime() { _ReadWriteBarrier(); volatile unsigned t = (unsigned)__rdtsc(); m_time = t; }
    void setTimeJ() { _ReadWriteBarrier(); volatile unsigned t = (unsigned)__rdtsc(); m_time = J_(t); } };
struct TimerBeginListCommand : TimerCommand { int pad; const char* m_nameOfFirstSplit; };
struct TimerSplit : TimerCommand { int pad; };

#define HK_TIMER_BEGIN_LIST(a, b) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); \
    TimerBeginListCommand* h = (TimerBeginListCommand*)mStream.m_end; \
    if (h < (TimerBeginListCommand*)mStream.m_capacityMinus16) { h->m_commandAndMonitor = a; h->m_nameOfFirstSplit = b; h->setTime(); mStream.m_end = (char*)(h + 1); } }
#define HK_TIMER_CMDJ(a) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); \
    TimerSplit* h = (TimerSplit*)mStream.m_end; \
    if (h < (TimerSplit*)mStream.m_capacityMinus16) { h->m_commandAndMonitor = a; h->setTimeJ(); mStream.m_end = (char*)(h + 1); } }
#define HK_TIMER_CMD(a) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); \
    TimerSplit* h = (TimerSplit*)mStream.m_end; \
    if (h < (TimerSplit*)mStream.m_capacityMinus16) { h->m_commandAndMonitor = a; h->setTime(); mStream.m_end = (char*)(h + 1); } }

typedef float hkReal;
typedef unsigned hkShapeKey;
typedef int hkShapeType;
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w; };
struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    void setDistance(hkReal d) { m_separatingNormal.w = d; }
};
struct hkShape {
    virtual void s0();
    int pad4;
    int pad8;
    hkShapeType m_type;
    hkShapeType getType() const { return m_type; }
};
struct hkBvShape : hkShape {
    const hkShape* m_boundingVolumeShape;
    int pad14;
    const hkShape* m_childShape;
    const hkShape* getBoundingVolumeShape() const { return m_boundingVolumeShape; }
    const hkShape* getChildShape() const { return m_childShape; }
};
struct hkMotion;
struct hkCdBody {
    const hkShape* m_shape;
    hkShapeKey m_shapeKey;
    const hkMotion* m_motion;
    const hkCdBody* m_parent;
    __forceinline hkCdBody(const hkCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
    __forceinline void setShape(const hkShape* s, hkShapeKey k) { m_shape = s; m_shapeKey = k; }
    const hkShape* getShape() const { return m_shape; }
    hkShapeKey getShapeKey() const { return m_shapeKey; }
};
extern hkReal HK_REAL_MAX_c;
struct hkCdPointCollector {
    virtual void addCdPoint();
    hkReal m_earlyOutDistance;
    __forceinline hkCdPointCollector() {}
    __forceinline void reset() { m_earlyOutDistance = 3.40282e38f; }
};
extern const char* hkSimpleClosestContactCollector_vt;
struct hkSimpleClosestContactCollector : hkCdPointCollector {
    hkBool m_hasHit;
    hkContactPoint m_hitPoint;
    virtual void addCdPoint();
    __forceinline hkSimpleClosestContactCollector() { reset(); }
    __forceinline void reset() { m_hasHit = false; m_hitPoint.setDistance(3.40282e38f); hkCdPointCollector::reset(); }
    hkBool hasHit() const { return m_hasHit; }
};
struct hkLinearCastCollisionInput;
typedef void (*LinearCastFunc)(const hkCdBody& a, const hkCdBody& b, const hkLinearCastCollisionInput& input, hkCdPointCollector& c, hkCdPointCollector* sc);
struct AgentFuncs { int f0, f4, f8; LinearCastFunc m_linearCastFunc; int f10; };
struct hkCollisionDispatcher {
    char pad0[0x194];
    unsigned char m_agent2Types[32][32];
    char pad594[0x9a0 - 0x594 - 0xc];
    AgentFuncs m_agent2Func[32];
    LinearCastFunc getLinearCastFunc(hkShapeType a, hkShapeType b) const { return m_agent2Func[m_agent2Types[a][b]].m_linearCastFunc; }
};
struct hkLinearCastCollisionInput { hkCollisionDispatcher* m_dispatcher; };

struct hkBvAgent { static void staticLinearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector); };

// FUNCTION: 00a93340
void hkBvAgent::staticLinearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector)
{
    HK_TIMER_BEGIN_LIST(g_fce760, g_fce740);
    const hkBvShape* bvShape = static_cast<const hkBvShape*>(bodyA.getShape());
    hkCdBody newOperandA(&bodyA);
    newOperandA.setShape(bvShape->getBoundingVolumeShape(), bodyA.getShapeKey());
    hkShapeType typeA = newOperandA.getShape()->getType();
    hkShapeType typeB = bodyB.getShape()->getType();
    LinearCastFunc linCastFunc = input.m_dispatcher->getLinearCastFunc(typeA, typeB);
    hkSimpleClosestContactCollector checker;
    linCastFunc(newOperandA, bodyB, input, checker, &checker);
    if (checker.hasHit()) {
        HK_TIMER_CMDJ(g_fce758);
        newOperandA.setShape(bvShape->getChildShape(), newOperandA.m_parent->getShapeKey());
        typeA = newOperandA.getShape()->getType();
        linCastFunc = input.m_dispatcher->getLinearCastFunc(typeA, typeB);
        linCastFunc(newOperandA, bodyB, input, collector, startCollector);
    }
    HK_TIMER_CMD(g_fc9640);
}
