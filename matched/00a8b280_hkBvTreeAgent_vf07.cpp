// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] After a change of the filter: gives each child of a shape tree a real agent if it may collide, or the empty agent if not.
// NAME: hkBvTreeAgent_updateShapeCollectionFilter
// hkpBvTreeAgent::updateShapeCollectionFilter: re-check the collision filter for every cached child agent.
typedef unsigned int hkpShapeKey;
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};
struct hkpShapeContainer;
struct hkpShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual const hkpShapeContainer* getContainer() const;  // 0x10
    int pad_4; int pad_8; int m_type;
};
struct hkpShapeContainer {
    enum { HK_SHAPE_BUFFER_SIZE = 512 };
    typedef __declspec(align(16)) char ShapeBuffer[HK_SHAPE_BUFFER_SIZE];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual const hkpShape* getChildShape(hkpShapeKey key, char* buffer) const;  // 0x14
};
struct hkpCdBody {
    const hkpShape* m_shape;
    hkpShapeKey m_shapeKey;
    const void* m_motion;
    const hkpCdBody* m_parent;
    __forceinline hkpCdBody(const hkpCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
    const hkpShape* getShape() const { return m_shape; }
    __forceinline void setShape(const hkpShape* shape, hkpShapeKey key) { m_shape = shape; m_shapeKey = key; }
};
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpShapeCollectionFilter {
    virtual hkBool isCollisionEnabled(const hkpCollisionInput& input, const hkpCdBody& a, const hkpCdBody& b, const hkpShapeContainer& container, hkpShapeKey key) const;
};
struct hkpCollisionAgent {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void cleanup(hkpConstraintOwner& owner);  // 0x18
    virtual void updateShapeCollectionFilter(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpConstraintOwner& owner);  // 0x1c
    int m_memSizeAndFlags;
    hkpContactMgr* m_contactMgr;  // 0x8
};
struct hkpNullAgent { static hkpCollisionAgent* __cdecl getNullAgent(); };

template<class T> __forceinline T J_(T x){ return x ? x : x; }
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
    hkpShapeCollectionFilter* m_filter;
    int pad_c;
    char m_createPredictiveAgents;
};
__forceinline hkpCollisionAgent* hkpCollisionDispatcher::getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr) const {
    int ta = a.m_shape->m_type; int tb = b.m_shape->m_type;
    const unsigned char (*t)[32] = J_(input.m_createPredictiveAgents) ? m_agent2TypesPred : m_agent2Types;
    int idx = t[ta][tb];
    return J_(m_agent2Func[idx].m_createFunc)(a, b, input, mgr);
}
struct KeyAgentPair {
    hkpShapeKey m_key;
    int pad_4;
    hkpCollisionAgent* m_agent;
};
struct hkpBvTreeAgent : hkpCollisionAgent {
    KeyAgentPair* m_data;  // 0xc
    int m_size;            // 0x10
    KeyAgentPair& at(int i) { return m_data[i]; }
    virtual void updateShapeCollectionFilter(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpConstraintOwner& owner);
};

// FUNCTION: 00a8b280
void hkpBvTreeAgent::updateShapeCollectionFilter(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpConstraintOwner& constraintOwner)
{
    const hkpShapeContainer* container = bodyB.getShape()->getContainer();
    for (int i = 0; i < m_size; i++) {
        hkpShapeContainer::ShapeBuffer buffer;
        const hkpShape* child = container->getChildShape(at(i).m_key, buffer);
        hkpCdBody newBodyB(&bodyB);
        newBodyB.setShape(child, at(i).m_key);

        if (input.m_filter->isCollisionEnabled(input, bodyA, bodyB, *container, at(i).m_key)) {
            if (at(i).m_agent == hkpNullAgent::getNullAgent()) {
                at(i).m_agent = input.m_dispatcher->getNewCollisionAgent(bodyA, newBodyB, input, m_contactMgr);
            } else {
                at(i).m_agent->updateShapeCollectionFilter(bodyA, newBodyB, input, constraintOwner);
            }
        } else {
            if (at(i).m_agent != hkpNullAgent::getNullAgent()) {
                at(i).m_agent->cleanup(constraintOwner);
                at(i).m_agent = hkpNullAgent::getNullAgent();
            }
        }
    }
}
