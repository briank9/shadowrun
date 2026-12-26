// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Constructor of the agent for a transformed shape: works out where the child is and creates the agent for it.
// NAME: hkTransformAgent_ctor
struct hkpShape { char pad0[0x0c]; int m_type; int getType() const { return m_type; } };
struct hkTransform { float m[16]; };
struct __declspec(align(16)) hkMotionState {
    int data[48];
    hkMotionState(const hkMotionState& m);               // 0x00a88c20
    void setMul(const void* a, const hkTransform* b);     // 0x00b3cf00
};
struct hkpCdBody {
    const hkpShape* m_shape; unsigned m_shapeKey; const void* m_motion; const hkpCdBody* m_parent;
    __forceinline hkpCdBody(const hkpCdBody* parent, const hkMotionState* ms) { m_parent = parent; m_motion = ms; }
    __forceinline const hkpCdBody* getParent() const { return m_parent; }
    __forceinline hkpCdBody(const hkpCdBody* parent, const hkMotionState* ms, const hkpShape* s, unsigned k) { m_shape = s; m_parent = parent; m_motion = ms; m_shapeKey = k; }
    __forceinline void setShape(const hkpShape* s, unsigned key) { m_shapeKey = key; m_shape = s; }
};
struct hkpTransformShape { char pad0[0x14]; hkpShape* m_childShape; char pad18[0x18]; hkTransform m_transform; };
struct hkpCollisionAgent;
struct hkpCollisionInput;
typedef hkpCollisionAgent* (__cdecl *CreateFunc)(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, void* mgr);
struct AgentFuncs { CreateFunc m_createFunc; int pad[4]; };
struct hkpCollisionDispatcher {
    char pad0[0x194];
    unsigned char m_agent2Types[32][32];
    unsigned char m_agent2TypesPred[32][32];
    AgentFuncs m_agent2Func[1];
    __forceinline CreateFunc getCreate(int typeA, int typeB, bool predictive) const {
        int idx = (predictive ? m_agent2TypesPred : m_agent2Types)[typeA][typeB];
        return m_agent2Func[idx].m_createFunc;
    }
    __forceinline hkpCollisionAgent* getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, void* mgr) const;
};
struct hkBool { char m_bool; operator bool() const { return m_bool != 0; } };
struct hkpCollisionInput { hkpCollisionDispatcher* m_dispatcher; char pad4[0x0c]; unsigned char m_predictive; };
__forceinline hkpCollisionAgent* hkpCollisionDispatcher::getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, void* mgr) const {
    int typeA = a.m_shape->getType(); int typeB = b.m_shape->getType();
    CreateFunc f = getCreate(typeA, typeB, input.m_predictive != 0);
    return f(a, b, input, mgr);
}
struct hkReferencedObject { short m_memSizeAndFlags, m_referenceCount; hkReferencedObject() : m_referenceCount(1) {} virtual ~hkReferencedObject(); };
struct hkpCollisionAgent : hkReferencedObject { void* m_contactMgr; hkpCollisionAgent(void* mgr) : m_contactMgr(mgr) {} };
struct hkpTransformAgent : hkpCollisionAgent {
    hkpCollisionAgent* m_childAgent;
    hkpTransformAgent(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* mgr);
    virtual ~hkpTransformAgent();
};
// FUNCTION: 00a88e50
hkpTransformAgent::hkpTransformAgent(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* mgr) : hkpCollisionAgent(mgr) {
    const hkpTransformShape* ts = (const hkpTransformShape*)bodyA.m_shape;
    const hkpShape* child = ts->m_childShape;
    hkMotionState ms(*(const hkMotionState*)bodyA.m_motion);
    ms.setMul(bodyA.m_motion, &ts->m_transform);
    hkpCdBody newA(&bodyA, &ms); newA.setShape(child, newA.getParent()->m_shapeKey);
    m_childAgent = input.m_dispatcher->getNewCollisionAgent(newA, bodyB, input, mgr);
}
