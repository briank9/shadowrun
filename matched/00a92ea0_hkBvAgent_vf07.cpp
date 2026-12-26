// STATUS: MATCH (hkCdBody(parent) + setShape(shape, key) inline; second agent tested through a __restrict local)
// FUNCTION: 00a92ea0
// NAME: hkBvAgent::vf07
// SIZE: 126
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells the agents of the bounding shape and of the child shape that the filter was changed.

struct hkShape {
    char pad0[0x10];
    hkShape* m_child0;      // 0x10
    char pad1[0x04];
    hkShape* m_child1;      // 0x18
};

struct hkCdBody {
    hkCdBody(hkCdBody* p) { m_parent = p; m_motion = p->m_motion; }
    void setShape(hkShape* s, unsigned int k) { m_shapeKey = k; m_shape = s; }
    hkShape* m_shape;       // 0x00
    unsigned int m_shapeKey;// 0x04
    const void* m_motion;   // 0x08
    hkCdBody* m_parent;     // 0x0c
};

struct hkCollisionAgent {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf07(hkCdBody* a, void* b, void* c, void* d);
};

struct hkBvAgent {
    char pad0[0x0c];
    hkCollisionAgent* m_childAgent;     // 0x0c
    hkCollisionAgent* m_childAgent2;    // 0x10
    void vf07(hkCdBody* a, void* b, void* c, void* d);
};

void hkBvAgent::vf07(hkCdBody* a, void* b, void* c, void* d) {
    hkShape* shape = a->m_shape;
    hkCdBody local(a);
    local.setShape(shape->m_child0, local.m_parent->m_shapeKey);
    m_childAgent->vf07(&local, b, c, d);
    hkCollisionAgent* const* __restrict second = &m_childAgent2;
    if (*second != 0) {
        local.setShape(shape->m_child1, local.m_parent->m_shapeKey);
        m_childAgent2->vf07(&local, b, c, d);
    }
}
