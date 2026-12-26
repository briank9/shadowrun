// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sweeps a body against a shape that has a bounding shape: the child is only tested when the bounding shape is hit.
// NAME: hkBvAgent_linearCast
// hkpBvAgent::linearCast: cast against the bounding volume first, then forward to a lazily created child agent.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
template<class T> __forceinline T J_(T x){ return x ? x : x; }

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

void ExtUse(unsigned*); // never called: marks the timer stamp address-taken

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
};
struct ListCommand : TimerCommand {
    const char* child;
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
#define TIMER_MARK(label) do {                                            \
    MonitorStream& stream = MonitorStream::getInstance();                 \
    TimerCommand* cmd = (TimerCommand*)stream.cur;                        \
    if (cmd < (TimerCommand*)stream.end) {                                \
        cmd->name = (label);                                              \
        _ReadWriteBarrier();                                              \
        ticks = (unsigned)__rdtsc();                                      \
        _ReadWriteBarrier();                                              \
        cmd->time = ticks;                                                \
        stream.cur = (char*)(cmd + 1);                                    \
    }                                                                     \
} while (0)
#define TIMER_LIST(label, first) do {                                     \
    MonitorStream& stream = MonitorStream::getInstance();                 \
    ListCommand* cmd = (ListCommand*)stream.cur;                          \
    if (cmd < (ListCommand*)stream.end) {                                 \
        cmd->name = (label);                                              \
        cmd->child = (first);                                             \
        _ReadWriteBarrier();                                              \
        ticks = (unsigned)__rdtsc();                                      \
        _ReadWriteBarrier();                                              \
        cmd->time = ticks;                                                \
        stream.cur = (char*)(cmd + 1);                                    \
    }                                                                     \
} while (0)

typedef unsigned int hkpShapeKey;
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    hkBool& operator=(bool e) { m_bool = (char)e; return *this; }
    operator bool() const { return m_bool != 0; }
};

struct hkpShape { void* vt; int pad_4; int pad_8; int m_type; };
struct hkpBvShape : hkpShape {
    const hkpShape* m_boundingVolumeShape;  // 0x10
    int pad_14;
    const hkpShape* m_childShape;           // 0x18
    const hkpShape* getBoundingVolumeShape() const { return m_boundingVolumeShape; }
    const hkpShape* getChildShape() const { return m_childShape; }
};
struct hkpCdBody {
    const hkpShape* m_shape;
    hkpShapeKey m_shapeKey;
    const void* m_motion;
    const hkpCdBody* m_parent;
    __forceinline hkpCdBody(const hkpCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
    const hkpShape* getShape() const { return m_shape; }
    hkpShapeKey getShapeKey() const { return m_shapeKey; }
    __forceinline void setShape(const hkpShape* shape, hkpShapeKey key) { m_shapeKey = key; m_shape = shape; }
};

struct hkpCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpCdPointCollector;

struct hkpProcessCollisionOutput {
    int pad_0;
    hkpConstraintOwner* m_constraintOwner;
};

#define HK_REAL_MAX 3.40282e+38f
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    __forceinline void setDistance(float d) { m_separatingNormal.w = d; }
};
struct hkpCdPoint;
struct hkpCdPointCollector {
    __forceinline hkpCdPointCollector() { m_earlyOutDistance = HK_REAL_MAX; }
    virtual ~hkpCdPointCollector() {}
    virtual void addCdPoint(const hkpCdPoint& point) = 0;
    virtual void reset() { m_earlyOutDistance = HK_REAL_MAX; }
    float m_earlyOutDistance;
};
struct hkpSimpleClosestContactCollector : hkpCdPointCollector {
    hkBool m_hasContact;
    hkContactPoint m_contactPoint;          // 0x10
    __forceinline hkpSimpleClosestContactCollector() { hkpSimpleClosestContactCollector::reset(); }
    hkBool hasHit() const { return m_hasContact; }
    __forceinline virtual void reset() {
        m_hasContact = false;
        m_contactPoint.setDistance(HK_REAL_MAX);
        hkpCdPointCollector::reset();
    }
    virtual void addCdPoint(const hkpCdPoint& point);
};

struct hkpCollisionAgent {
    virtual void v0();
    virtual void v1();
    virtual void getPenetrations(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, void*& collector);
    virtual void getClosestPoints(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpCdPointCollector& collector);
    virtual void linearCast(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpCdPointCollector& collector, hkpCdPointCollector* startCollector);
    virtual void processCollision(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpProcessCollisionOutput& result);
    virtual void cleanup(hkpConstraintOwner& owner);
    int m_memSizeAndFlags;
    hkpContactMgr* m_contactMgr;
};

typedef hkpCollisionAgent* (*CreateFunc)(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr);
struct AgentFuncs { CreateFunc m_createFunc; int pad[4]; };
struct hkpCollisionDispatcher {
    char pad_0[0x194];
    unsigned char m_agent2Types[32][32];       // 0x194
    unsigned char m_agent2TypesPred[32][32];   // 0x594
    AgentFuncs m_agent2Func[64];               // 0x994
    hkpCollisionAgent* getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr) const;
};
struct hkpCollisionInput {
    hkpCollisionDispatcher* m_dispatcher;
    int pad_4;
    int pad_8;
    int pad_c;
    char m_createPredictiveAgents;
};
__forceinline hkpCollisionAgent* hkpCollisionDispatcher::getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr) const {
    int ta = a.m_shape->m_type; int tb = b.m_shape->m_type;
    const unsigned char (*t)[32] = J_(input.m_createPredictiveAgents) ? m_agent2TypesPred : m_agent2Types;
    int idx = t[ta][tb];
    return J_(m_agent2Func[idx].m_createFunc)(a, b, input, mgr);
}

struct hkpBvAgent : hkpCollisionAgent {
    hkpCollisionAgent* m_boundingVolumeAgent;  // 0xc
    hkpCollisionAgent* m_childAgent;           // 0x10
    virtual void linearCast(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpCdPointCollector& collector, hkpCdPointCollector* startCollector);
};

// FUNCTION: 00a931a0
void hkpBvAgent::linearCast(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpCdPointCollector& collector, hkpCdPointCollector* startCollector)
{
    unsigned ticks; if (0) ExtUse(&ticks);
    TIMER_LIST("LthkBvAgent", "StcheckBvShape");

    const hkpBvShape* bvShape = static_cast<const hkpBvShape*>(bodyA.getShape());
    hkpCdBody newBodyA(&bodyA);
    newBodyA.setShape(bvShape->getBoundingVolumeShape(), newBodyA.m_parent->getShapeKey());
    hkpSimpleClosestContactCollector checkCollector;
    m_boundingVolumeAgent->linearCast(newBodyA, bodyB, input, checkCollector, &checkCollector);

    if (checkCollector.hasHit()) {
        TIMER_MARK("Stchild");
        newBodyA.setShape(bvShape->getChildShape(), newBodyA.m_parent->getShapeKey());
        if (!m_childAgent) {
            m_childAgent = input.m_dispatcher->getNewCollisionAgent(newBodyA, bodyB, input, m_contactMgr);
        }
        m_childAgent->linearCast(newBodyA, bodyB, input, collector, startCollector);
    }

    TIMER_MARK("lt");
}
