// STATUS: 93.0% one instruction out of place: cmp [input+0x10],0 is scheduled after the 5 newB parent/motion/key instructions (original: before them)
// FLAGS: /O2 /Gy /GS-
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned int hkpShapeKey;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);   // 0xa49c70
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkTransform { float m[16]; };
struct __declspec(align(16)) hkMotionState {
    hkTransform m_transform;
    char m_rest[0x80];
    __forceinline hkMotionState() {}
    __forceinline hkMotionState(const hkMotionState& o) { *this = o; }
    hkMotionState& operator=(const hkMotionState& o);   // 0xa88c20
    __forceinline hkTransform& getTransform() { return m_transform; }
};
struct hkTransformMul : hkTransform {
    void setMul(const hkTransform& a, const hkTransform& b);   // 0xb3cf00
};

struct hkpShape { void* vt; int pad_4; int pad_8; int m_type; __forceinline int getType() const { return m_type; } };
struct hkpTransformShape : hkpShape {
    int pad_10;
    const hkpShape* m_childShape;   // +0x14
    int pad_18[6];
    hkTransform m_transform;        // +0x30
    __forceinline const hkpShape* getChildShape() const { return m_childShape; }
    __forceinline const hkTransform& getTransform() const { return m_transform; }
};

struct hkpCdBody {
    const hkpShape* m_shape;
    hkpShapeKey m_shapeKey;
    const void* m_motion;
    const hkpCdBody* m_parent;
    __forceinline hkpCdBody(const hkpCdBody* parent, const hkMotionState* ms) { m_parent = J_(parent); *(const void* volatile*)&m_motion = ms; }
    __forceinline void setShape(const hkpShape* shape, hkpShapeKey key) { m_shapeKey = key; m_shape = shape; }
    __forceinline const hkpShape* getShape() const { return m_shape; }
    __forceinline hkpShapeKey getShapeKey() const { return m_shapeKey; }
    __forceinline const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
};

struct hkpContactMgr;
struct hkpCollisionAgent;
struct hkpCollisionInput;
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
    int pad_4[3];
    char m_createPredictiveAgents;   // +0x10
};
__forceinline hkpCollisionAgent* hkpCollisionDispatcher::getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr) const {
    int ta = a.getShape()->getType();
    int tb = b.getShape()->getType();
    char pred = J_(input.m_createPredictiveAgents);
    const unsigned char (*t)[32] = pred ? m_agent2TypesPred : m_agent2Types;
    int idx = J_((int)t[ta][tb]);
    return J_(m_agent2Func[idx].m_createFunc)(a, b, input, mgr);
}

struct hkReferencedObject {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
};
struct hkpCollisionAgent : hkReferencedObject {
    hkpContactMgr* m_contactMgr;   // +0x8
    static __forceinline void* operator new(unsigned int sz) {
        hkReferencedObject* p = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(sz, 0x1d);
        p->m_memSizeAndFlags = (unsigned short)sz;
        return p;
    }
    __forceinline hkpCollisionAgent(hkpContactMgr* mgr) : m_contactMgr(mgr) {}
};
struct hkpTransformAgent : hkpCollisionAgent {
    hkpCollisionAgent* m_childAgent;   // +0xc
    __forceinline hkpTransformAgent(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpContactMgr* mgr);
};
struct hkpSymmetricTransformAgent : hkpTransformAgent {
    __forceinline hkpSymmetricTransformAgent(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpContactMgr* mgr)
        : hkpTransformAgent(bodyA, bodyB, input, mgr) {}
    virtual void v0();
};

__forceinline hkpTransformAgent::hkpTransformAgent(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpContactMgr* mgr)
    : hkpCollisionAgent(mgr) {
    const hkpTransformShape* tB = (const hkpTransformShape*)bodyB.getShape();
    const hkpShape* childShape = tB->getChildShape();
    hkMotionState ms;
    ms = *bodyB.getMotionState();
    ((hkTransformMul&)ms.getTransform()).setMul(bodyB.getMotionState()->m_transform, tB->getTransform());
    hkpCdBody newB(&bodyB, &ms);
    newB.setShape(childShape, *(const volatile hkpShapeKey*)&bodyB.m_shapeKey);
    m_childAgent = input.m_dispatcher->getNewCollisionAgent(newB, bodyA, input, mgr);
}

// hkSymmetricAgent<hkTransformAgent>::createBTransform
// FUNCTION: 00a889b0
hkpCollisionAgent* __cdecl createTransformAgent(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpContactMgr* mgr) {
    return new hkpSymmetricTransformAgent(bodyA, bodyB, input, mgr);
}
