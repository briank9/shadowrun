// STATUS: 8.2% (new file from disassembly) hkBvTreeAgent::vf07
// FUNCTION: 00a8b280
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c-
struct hkBool {
    bool m_bool;
};
struct hkCollisionAgent {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void removePair(void* output); // +0x18
    virtual void processCollision(const void* bodyA, const void* bodyB, const void* input, void* output); // +0x1c
};
extern "C" hkCollisionAgent* __cdecl hkNullAgent_instance();

struct hkShapeContainer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual const void* getChildShape(unsigned int key, char* buf) const; // +0x14
};
struct hkShape {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual int getType() const; // +0x0c
    virtual const hkShapeContainer* getContainer() const; // +0x10
};
struct hkCdBody {
    const hkShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    const hkCdBody* m_parent;
};
struct hkFilter {
    virtual hkBool isCollisionEnabled(const void* input, const hkCdBody& a, const hkCdBody& b, const hkShapeContainer& cont, unsigned int key);
};
struct hkDispatcher {
    char pad[0x194];
    unsigned char m_matrix[0x400];
    unsigned char m_altMatrix[0x400];
    hkCollisionAgent* (__cdecl *m_agentCtor[128])(const hkCdBody&, const hkCdBody&, const void*, void*); // +0x994
};
struct hkProcessInput {
    hkDispatcher* m_dispatcher;
    char pad[0x4];
    hkFilter* m_filter;
    char pad2[0x4];
    unsigned char m_useAlt; // +0x10
};
struct AgentEntry {
    unsigned int key;
    int pad4;
    hkCollisionAgent* agent;
};
struct hkBvTreeAgent {
    char pad[0x8];
    void* m_output;
    AgentEntry* m_entries; // +0x0c
    int m_numEntries;      // +0x10
    void vf07(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessInput& input, void* output);
};
void hkBvTreeAgent::vf07(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessInput& input, void* output) {
    const hkShapeContainer* cont = bodyB.m_shape->getContainer();
    for (int i = 0; i < m_numEntries; ++i) {
        char buf[512];
        AgentEntry& entry = m_entries[i];
        const hkShape* child = (const hkShape*)cont->getChildShape(entry.key, buf);
        hkCdBody childBody;
        childBody.m_shape = child;
        childBody.m_shapeKey = entry.key;
        childBody.m_motion = bodyB.m_motion;
        childBody.m_parent = &bodyB;
        if (input.m_filter->isCollisionEnabled(&input, bodyA, bodyB, *cont, entry.key).m_bool) {
            hkCollisionAgent* nullAg = hkNullAgent_instance();
            if (entry.agent == nullAg) {
                hkDispatcher* disp = input.m_dispatcher;
                unsigned char* mat = input.m_useAlt ? disp->m_altMatrix : disp->m_matrix;
                int tA = bodyA.m_shape->getType();
                int tB = child->getType();
                unsigned char idx = mat[tA * 32 + tB];
                entry.agent = disp->m_agentCtor[idx](bodyA, childBody, &input, m_output);
            } else {
                entry.agent->processCollision(bodyA.m_shape, &childBody, &input, output);
            }
        } else {
            hkCollisionAgent* nullAg = hkNullAgent_instance();
            if (entry.agent != nullAg) {
                entry.agent->removePair(output);
                entry.agent = hkNullAgent_instance();
            }
        }
    }
}
