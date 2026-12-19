// STATUS: PARTIAL (26.5%)
// FLAGS: /O2 /Oy /Gy /GS-
struct __declspec(align(16)) hkTransform {
    float data[16];
    void __thiscall setMul(const hkTransform* a, const void* b);
};

struct hkShape {
    char pad[0x14];
    void* inner;
    char pad2[0x18];
    char transform[16];
};

struct hkCdBody {
    hkShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    const hkCdBody* m_parent;
};

struct ChildAgent {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(const hkCdBody* a, void* b, void* c, void* d, void* e);
};

struct hkTransformAgent {
    char pad[0xc];
    ChildAgent* m_childAgent;
    void vf04(const hkCdBody* bodyA, void* p2, void* p3, void* p4, void* p5);
};

// FUNCTION: 00a88670
void hkTransformAgent::vf04(const hkCdBody* bodyA, void* p2, void* p3, void* p4, void* p5)
{
    hkTransform t;
    t.setMul((const hkTransform*)bodyA->m_motion, &bodyA->m_shape->transform);
    hkCdBody local;
    local.m_shape = (hkShape*)bodyA->m_shape->inner;
    local.m_shapeKey = bodyA->m_shapeKey;
    local.m_motion = &t;
    local.m_parent = bodyA;
    m_childAgent->vf10(&local, p2, p3, p4, p5);
}
