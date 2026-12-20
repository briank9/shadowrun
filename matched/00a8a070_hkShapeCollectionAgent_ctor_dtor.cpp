// STATUS: 12.0% hkShapeCollectionAgent ctor with buf[512] and /GS-; regalloc differs
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct hkBool {
    char m_bool;
};
struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void _reserve(int n, int elemSize);
};
struct hkShapeContainer {
    virtual void v0();
    virtual int getNumChildShapes() const;
    virtual unsigned int getFirstKey() const;
    virtual unsigned int getNextKey(unsigned int key) const;
    virtual void v4();
    virtual void* getChildShape(unsigned int key, char* buf) const;
};
struct hkShape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual hkShapeContainer* getContainer() const;
    int pad04;
    int m_type;
};
struct hkCdBody {
    hkShape* m_shape;
    unsigned int m_key;
    void* m_motion;
    hkCdBody* m_parent;
};
struct hkCollisionFilter {
    virtual hkBool* isCollisionEnabled(hkBool* out, void* info, hkCdBody* a, hkCdBody* b, hkShapeContainer* c, unsigned int key);
};
struct hkAgentEntry {
    void* (__cdecl *m_createAgent)(hkCdBody*, hkCdBody*, void*, void*);
    void* pad[4];
};
struct hkDispatcherVtbl {
    char pad00[0x194];
    unsigned char m_matrixA[32][32];
    unsigned char m_matrixB[32][32];
    hkAgentEntry m_entries[1];
};
struct hkProcessInput {
    hkDispatcherVtbl* m_disp;
    hkCollisionFilter* m_filter;
    char pad0c[0x04];
    char m_useB;
};
struct AgentItem {
    unsigned int m_key;
    void* m_agent;
};
struct hkShapeCollectionAgent {
    virtual ~hkShapeCollectionAgent();
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    void* m_contactMgr;
    hkArrayBase m_agents;
    AgentItem m_inline[4];

    hkShapeCollectionAgent(hkCdBody* bodyA, hkCdBody* bodyB, hkProcessInput* input, void* contactMgr);
};

// FUNCTION: 00a8a070
hkShapeCollectionAgent::hkShapeCollectionAgent(hkCdBody* bodyA, hkCdBody* bodyB, hkProcessInput* input, void* contactMgr) {
    m_contactMgr = contactMgr;
    m_referenceCount = 1;
    m_agents.m_data = m_inline;
    m_agents.m_size = 0;
    m_agents.m_capacityAndFlags = 0x80000004;

    hkCdBody childBody;
    childBody.m_motion = bodyA->m_motion;
    childBody.m_parent = bodyA;

    hkShapeContainer* container = bodyA->m_shape->getContainer();
    int n = container->getNumChildShapes();
    int cap = m_agents.m_capacityAndFlags & 0x3fffffff;
    if (cap < n) {
        int newCap = cap * 2;
        if (newCap < n) newCap = n;
        m_agents._reserve(newCap, 8);
    }
    unsigned int key = container->getFirstKey();
    if (n <= 0) return;
    int i = n;
    do {
        char buf[512];
        void* child = container->getChildShape(key, buf);
        childBody.m_shape = (hkShape*)child;
        childBody.m_key = key;
        hkBool res;
        if (input->m_filter->isCollisionEnabled(&res, input, bodyB, bodyA, container, key)->m_bool != 0) {
            AgentItem* item = &((AgentItem*)m_agents.m_data)[m_agents.m_size++];
            hkDispatcherVtbl* d = input->m_disp;
            unsigned char (*mat)[32] = input->m_useB ? d->m_matrixB : d->m_matrixA;
            unsigned char idx = mat[childBody.m_shape->m_type][bodyB->m_shape->m_type];
            item->m_agent = d->m_entries[idx].m_createAgent(&childBody, bodyB, input, contactMgr);
            item->m_key = key;
        }
        key = container->getNextKey(key);
        --i;
    } while (i != 0);
}
