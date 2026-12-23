// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkpBvAgent::staticGetClosestPoints
// DOES: [Physics] Finds the closest points to a shape wrapped in a simpler bounding shape, testing the bounding shape first and the child shape only when it is hit.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)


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
    unsigned ticks; if (0) ExtUse(&ticks);                                \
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
    unsigned ticks; if (0) ExtUse(&ticks);                                \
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

struct __declspec(novtable) hkpCdBodyPairCollector {
    virtual void addCdBodyPair(const hkpCdBody& a, const hkpCdBody& b) = 0;
    virtual void reset() { m_earlyOut = false; }
    hkBool m_earlyOut;
    __forceinline hkpCdBodyPairCollector() {}
};
struct hkpFlagCdBodyPairCollector : hkpCdBodyPairCollector {
    __forceinline hkpFlagCdBodyPairCollector() { m_earlyOut = false; }
    hkBool hasHit() const { return m_earlyOut; }
    virtual void addCdBodyPair(const hkpCdBody& a, const hkpCdBody& b);
};

struct hkpCollisionAgent {
    virtual void v0();
    virtual void v1();
    virtual void getPenetrations(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpCdBodyPairCollector& collector);
    virtual void getClosestPoints(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpCdPointCollector& collector);
    virtual void v4();
    virtual void processCollision(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpProcessCollisionOutput& result);
    virtual void cleanup(hkpConstraintOwner& owner);
    int m_memSizeAndFlags;
    hkpContactMgr* m_contactMgr;
};

typedef hkpCollisionAgent* (*CreateFunc)(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr);
typedef void (*GetPenetrationsFunc)(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpCdBodyPairCollector& collector);
typedef void (*GetClosestPointsFunc)(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpCdPointCollector& collector);
struct AgentFuncs { CreateFunc m_createFunc; GetPenetrationsFunc m_getPenetrationsFunc; GetClosestPointsFunc m_getClosestPointFunc; int pad[2]; };
struct hkpCollisionDispatcher {
    char pad_0[0x194];
    unsigned char m_agent2Types[32][32];       // 0x194
    unsigned char m_agent2TypesPred[32][32];   // 0x594
    AgentFuncs m_agent2Func[64];               // 0x994
    GetPenetrationsFunc getGetPenetrationsFunc(int a, int b) const { return m_agent2Func[m_agent2Types[a][b]].m_getPenetrationsFunc; }
    GetClosestPointsFunc getGetClosestPointsFunc(int a, int b) const { return m_agent2Func[m_agent2Types[a][b]].m_getClosestPointFunc; }
};
struct hkpCollisionInput {
    hkpCollisionDispatcher* m_dispatcher;
};
struct hkpBvAgent : hkpCollisionAgent {
    static void staticGetClosestPoints(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpCdPointCollector& collector);
};

// FUNCTION: 00a93640
void hkpBvAgent::staticGetClosestPoints(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpCdPointCollector& collector)
{
    TIMER_LIST("LthkBvAgent", "StcheckBvShape");

    const hkpBvShape* bvShape = static_cast<const hkpBvShape*>(bodyA.getShape());
    hkpCdBody newBodyA(&bodyA);
    newBodyA.setShape(bvShape->getBoundingVolumeShape(), newBodyA.m_parent->getShapeKey());
    {
    int typeA = newBodyA.getShape()->m_type;
    int typeB = bodyB.getShape()->m_type;
    GetPenetrationsFunc getPenetrationsFunc = input.m_dispatcher->getGetPenetrationsFunc(typeA, typeB);
    hkpFlagCdBodyPairCollector checker;
    getPenetrationsFunc(newBodyA, bodyB, input, checker);

    if (checker.hasHit()) {
        TIMER_MARK("Stchild");
        newBodyA.setShape(bvShape->getChildShape(), newBodyA.m_parent->getShapeKey());
        typeA = newBodyA.getShape()->m_type;
        GetClosestPointsFunc getClosestPointsFunc = input.m_dispatcher->getGetClosestPointsFunc(typeA, typeB);
        getClosestPointsFunc(newBodyA, bodyB, input, collector);
    }
    }
    TIMER_MARK("lt");
}
