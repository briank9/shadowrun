// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Collides a shape with all children of a list shape for a time step.
// NAME: hkListAgent_processCollision
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

typedef float hkReal;
typedef unsigned int hkpShapeKey;

struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);
    char pad_4[0x1c];
    char* m_stackCurrent;                                // +0x20
    char pad_24[4];
    char* m_stackBase;                                   // +0x28
    char* m_stackEnd;                                    // +0x2c
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    void* allocateStack(int nbytesin) {
        int nbytes = (nbytesin + 16) & ~15;
        char* current = m_stackCurrent;
        char* next = current + nbytes;
        if (next <= m_stackEnd) {
            m_stackCurrent = next;
            return current;
        }
        return onStackOverflow(nbytes);
    }
    void deallocateStack(void* p) {
        m_stackCurrent = (char*)p;
        if (p == m_stackBase) onStackUnderflow(p);
    }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
    return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }

template <typename T> class hkLocalBuffer {
public:
    T* m_data;
    __forceinline hkLocalBuffer(int capacity) { m_data = hkAllocateStack<T>(capacity); }
    __forceinline ~hkLocalBuffer() { hkDeallocateStack(m_data); }
    __forceinline T& operator[](int i) { return m_data[i]; }
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) {
        x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w;
    }
    __forceinline void setMul4(hkReal r, const hkVector4& a) {
        x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w;
    }
    __forceinline void addMul4(hkReal r, const hkVector4& a) {
        x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
    }
};

struct hkRotation { hkVector4 m_col0, m_col1, m_col2; };
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);
};

struct hkQuaternion { hkVector4 m_vec; };

struct hkSweptTransform {
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkQuaternion m_rotation0;
    hkQuaternion m_rotation1;
    hkVector4 m_centerOfMassLocal;
    __forceinline hkReal getInvDeltaTime() const { return m_centerOfMass1(3); }
};

struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;   // 0x40
    hkVector4 m_deltaAngle;              // 0x90
    hkReal m_objectRadius;               // 0xa0
    __forceinline const hkTransform& getTransform() const { return m_transform; }
    __forceinline const hkSweptTransform& getSweptTransform() const { return m_sweptTransform; }
};

namespace hkSweptTransformUtil {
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
        timOut(3) = f0 * ms0.m_deltaAngle(3) * ms0.m_objectRadius + f1 * ms1.m_deltaAngle(3) * ms1.m_objectRadius;
    }
}

struct hkpShapeContainer {
    virtual void v0();
};

struct hkpShape {
    virtual void v00();
    int m_memSizeAndFlags;
    unsigned long m_userData;
    int m_type;
};

struct hkpShapeCollection : public hkpShape, public hkpShapeContainer {
    char m_disableWelding;
    char pad15[3];
};

struct hkpListShape : public hkpShapeCollection {
    struct ChildInfo { int a, b, c, d; };
    struct { ChildInfo* m_data; int m_size; int m_capacityAndFlags; } m_childInfo;  // 0x18
};

struct hkpCdBody {
    const hkpShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    __forceinline const hkpShape* getShape() const { return m_shape; }
    __forceinline const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
};

struct hkStepInfo {
    hkReal m_startTime;
    hkReal m_endTime;
    hkReal m_deltaTime;
    hkReal m_invDeltaTime;
};

struct hkpProcessCollisionInput {
    char pad00[0x20];
    hkStepInfo m_stepInfo;   // 0x20
};

struct hkpContactMgr;
struct hkpProcessCollisionOutput;
typedef hkpProcessCollisionOutput hkpProcessCollisionResult;

struct hkpAgent3Input {
    const hkpCdBody* m_bodyA;
    const hkpCdBody* m_bodyB;
    const hkpProcessCollisionInput* m_input;
    hkpContactMgr* m_contactMgr;
    hkTransform m_aTb;
};

struct hkpAgent3ProcessInput : public hkpAgent3Input {
    hkReal m_distAtT1;
    int m_offsetPpuSectorMinusSpuSector;
    hkVector4 m_linearTimInfo;
};

struct hkpAgent1nTrack { int a, b, c; };

void hkAgent1nMachine_Process(hkpAgent1nTrack& agentTrack, hkpAgent1nTrack* agentTrackOnPpu, const hkpAgent3ProcessInput& input,
                              const hkpShapeContainer* shapeContainerB, const hkpShapeKey* hitList, int numHits,
                              hkpProcessCollisionOutput& output);

struct hkpCollisionAgent {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionResult& result);
    int m_memSizeAndFlags;
    hkpContactMgr* m_contactMgr;   // 0x08
};

struct hkpListAgent : public hkpCollisionAgent {
    int m_pad0c;
    hkpAgent1nTrack m_agentTrack;  // 0x10
    virtual void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionResult& result);
};

// FUNCTION: 00a875c0
void hkpListAgent::processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionResult& result)
{
    const hkpListShape* lShapeB = static_cast<const hkpListShape*>(bodyB.getShape());

    hkpAgent3ProcessInput in3;
    {
        in3.m_bodyA = &bodyA;
        in3.m_bodyB = &bodyB;
        in3.m_contactMgr = m_contactMgr;
        in3.m_input = &input;

        const hkMotionState* msA = bodyA.getMotionState();
        const hkMotionState* msB = bodyB.getMotionState();
        hkSweptTransformUtil::calcTimInfo(*msA, *msB, input.m_stepInfo.m_deltaTime, in3.m_linearTimInfo);
        in3.m_aTb.setMulInverseMul(msA->getTransform(), msB->getTransform());
    }

    int size = lShapeB->m_childInfo.m_size;
    hkLocalBuffer<hkpShapeKey> hitList(size + 1);
    for (int i = 0; i < size; i++) {
        hitList[i] = i;
    }
    hitList[size] = (hkpShapeKey)-1;

    hkAgent1nMachine_Process(m_agentTrack, 0, in3, lShapeB, &hitList[0], size, result);
}
