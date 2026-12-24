// STATUS: MATCH
// NOTE: volatile here only steers the order of loads and stores; not proven to be in the original.
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Constructor of the bounding volume agent: creates the agent for the bounding shape and leaves the child agent empty.
struct hkRef { virtual ~hkRef(); unsigned short m_mem; unsigned short m_ref; __forceinline hkRef() : m_ref(1) {} };
struct hkShape { int f0, f4, f8; int m_type; __forceinline int getType() const { return m_type; } hkShape* m_child; };
struct hkCdBody {
    const hkShape* m_shape; int m_shapeKey; const void* m_motion; const hkCdBody* m_parent;
    __forceinline hkCdBody(const hkCdBody* parent) { m_motion = parent->m_motion; m_parent = parent; }
    __forceinline void setShape(const hkShape* s, int k) { m_shapeKey = k; m_shape = s; }
};
struct hkCollisionInput;
struct hkContactMgr;
typedef void* (__cdecl* CreateFunc)(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkContactMgr*);
struct AgentEntry { CreateFunc m_createFunc; int pad[4]; };
struct hkBool { char m_bool; __forceinline operator bool() const { return m_bool != 0; } };
struct hkCollisionDispatcher {
    unsigned char pad0[0x194];
    unsigned char m_agent2Types[32][32];
    unsigned char m_agent2TypesPred[32][32];
    AgentEntry m_agent2Func[1];
    __forceinline CreateFunc getFn(int a, int b, char pred) const { const unsigned char (*t)[32] = pred ? m_agent2TypesPred : m_agent2Types; return m_agent2Func[t[a][b]].m_createFunc; }
    __forceinline void* getNewCollisionAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& in, hkContactMgr* mgr) const;
};
struct hkCollisionInput { hkCollisionDispatcher* m_dispatcher; int f4, f8, fc; hkBool m_createPredictiveAgents; };
void* hkCollisionDispatcher::getNewCollisionAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& in, hkContactMgr* mgr) const {
    const int typeA = a.m_shape->getType();
    const int typeB = b.m_shape->getType();
    const char pr = *(const volatile char*)&in.m_createPredictiveAgents.m_bool;
    CreateFunc f = getFn(typeA, typeB, pr);
    return f(a, b, in, mgr);
}
struct hkCollisionAgent : hkRef { hkContactMgr* m_contactMgr; __forceinline hkCollisionAgent(hkContactMgr* m) : m_contactMgr(m) {} virtual void w(); };
struct hkBvAgent : hkCollisionAgent {
    void* m_boundingVolumeAgent;
    void* m_childAgent;
    hkBvAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkContactMgr* mgr);
};
// FUNCTION: 00a92f20
hkBvAgent::hkBvAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkContactMgr* mgr) : hkCollisionAgent(mgr) {
    const hkShape* bv = a.m_shape;
    hkCdBody newBodyA(&a);
    newBodyA.setShape(bv->m_child, a.m_shapeKey);
    m_boundingVolumeAgent = input.m_dispatcher->getNewCollisionAgent(newBodyA, b, input, mgr);
    m_childAgent = 0;
}
