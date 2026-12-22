// STATUS: 94.3% tail: shapeKey load scheduled before the parent store / child load (shape store sinks instead of key store)
// hkpTransformAgent::processCollision (x87 Havok): child motion state = bodyA motion state x transform shape.
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
template<class T> inline T J_(T x){ return x ? x : x; }

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

void ExtUse(unsigned*); // never called: marks the timer stamp address-taken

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
#define TIMER_MARK(label) do {                                     \
    unsigned ticks; if (0) ExtUse(&ticks);                                \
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

typedef float hkReal;
inline void* operator new(unsigned int, void* p) { return p; }

__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void _setTransformedInversePos(const struct hkTransform& t, const hkVector4& v, hkReal& v0, hkReal& v1, hkReal& v2);
};

struct hkQuaternion {
    hkVector4 m_vec;
    void setMul(const hkQuaternion& a, const hkQuaternion& b);
};

struct hkRotation {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline hkReal operator()(int r, int c) const {
        return (&(&m_rotation.m_col0)[c].x)[r];
    }
    void setMul(const hkTransform& a, const hkTransform& b);
};

__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& t, const hkVector4& v, hkReal& v0, hkReal& v1, hkReal& v2) {
    v0 = v(0) - t(0, 3);
    v1 = v(1) - t(1, 3);
    v2 = v(2) - t(2, 3);
    hkVector4& d = *this;
    d(0) = t(0, 0) * v0 + t(1, 0) * v1 + t(2, 0) * v2;
    d(1) = t(0, 1) * v0 + t(1, 1) * v1 + t(2, 1) * v2;
    d(2) = t(0, 2) * v0 + t(1, 2) * v1 + t(2, 2) * v2;
    d(3) = 0.0f;
}

struct hkSweptTransform {
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkQuaternion m_rotation0;
    hkQuaternion m_rotation1;
    hkVector4 m_centerOfMassLocal;
};

struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;
    hkVector4 m_deltaAngle;
    hkReal m_objectRadius;
    hkReal m_linearDamping;
    hkReal m_angularDamping;
    unsigned char m_maxLinearVelocity;
    unsigned char m_maxAngularVelocity;
    unsigned char m_deactivationClass;
    int m_pad[4];
    hkMotionState() {}
    hkTransform& getTransform() { return m_transform; }
    const hkTransform& getTransform() const { return m_transform; }
    hkSweptTransform& getSweptTransform() { return m_sweptTransform; }
    const hkSweptTransform& getSweptTransform() const { return m_sweptTransform; }
};

struct hkpShape;

struct hkpTransformShape {
    char pad00[0x14];
    const hkpShape* m_childShape;
    char pad18[0x8];
    hkQuaternion m_rotation;
    hkTransform m_transform;
    const hkpShape* getChildShape() const { return m_childShape; }
    const hkTransform& getTransform() const { return m_transform; }
    const hkQuaternion& getRotation() const { return m_rotation; }
};

struct hkpCdBody {
    const hkpShape* m_shape;
    unsigned m_shapeKey;
    const void* m_motion;
    const hkpCdBody* m_parent;
    hkpCdBody() {}
    hkpCdBody(const hkpCdBody* parent, const hkMotionState* ms) { m_parent = parent; m_motion = ms; }
    const hkpShape* getShape() const { return m_shape; }
    const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
    void setShape(const hkpShape* shape, unsigned key) { m_shape = shape; m_shapeKey = key; }
};

struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;

struct hkpCollisionAgent {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result);
    int m_memSizeAndFlags;
    void* m_contactMgr;
};

struct hkpTransformAgent : hkpCollisionAgent {
    hkpCollisionAgent* m_childAgent;
    virtual void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result);
};

// FUNCTION: 00a88440
void hkpTransformAgent::processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result)
{
    struct { hkpCdBody newA; hkReal v2; hkpTransformAgent* self; hkReal v0; hkReal v1; } L;
    L.self = this;
    TIMER_MARK("TtTransform");

    const hkpTransformShape* tShapeA = static_cast<const hkpTransformShape*>((const void*)bodyA.getShape());
    const hkTransform& tA = tShapeA->getTransform();
    hkMotionState ms;
    ms.getTransform().setMul(bodyA.getMotionState()->getTransform(), tA);
    {
        const hkMotionState* msA = bodyA.getMotionState();
        ms.getSweptTransform().m_centerOfMass0 = msA->getSweptTransform().m_centerOfMass0;
        ms.getSweptTransform().m_centerOfMass1 = msA->getSweptTransform().m_centerOfMass1;
        ms.getSweptTransform().m_rotation0.setMul(msA->getSweptTransform().m_rotation0, tShapeA->getRotation());
        ms.getSweptTransform().m_rotation1.setMul(msA->getSweptTransform().m_rotation1, tShapeA->getRotation());
        ms.getSweptTransform().m_centerOfMassLocal._setTransformedInversePos(tA, msA->getSweptTransform().m_centerOfMassLocal, L.v0, L.v1, L.v2);
        ms.m_deltaAngle = msA->m_deltaAngle;
        ms.m_objectRadius = msA->m_objectRadius;
    }

    new (&L.newA) hkpCdBody(&bodyA, &ms);
    L.newA.setShape(tShapeA->getChildShape(), bodyA.m_shapeKey);
    L.self->m_childAgent->processCollision(L.newA, bodyB, input, result);

    TIMER_MARK("Et");
}
