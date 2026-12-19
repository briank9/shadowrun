// FUNCTION: 00a88940
// FLAGS: /O2 /Gy /EHsc /MD /GS-

struct __declspec(align(16)) hkTransform {
    unsigned char pad[0x40];
};

struct hkTransformShape {
    unsigned char pad[0x14];
    void* m_childShape;
    unsigned char pad2[0x18];
    hkTransform m_transform;
};

struct hkCdBody {
    hkTransformShape* m_shape;
    int m_shapeKey;
    const hkTransform* m_motion;
    const hkCdBody* m_parent;

    hkCdBody(const hkCdBody* parent, const hkTransform* motion)
        : m_parent(parent), m_motion(motion)
    {}
};

struct __declspec(align(16)) LocalTransform {
    unsigned char data[0x40];
    LocalTransform(const hkTransform* a, const hkTransform* b);
};

struct hkCollisionAgent {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(hkCdBody* body, void* a, void* b, void* c);
    virtual void vf03(hkCdBody* body, void* a, void* b, void* c);
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07(hkCdBody* body, void* a, void* b, void* c);
};

struct hkTransformAgent {
    unsigned char pad[0x0c];
    hkCollisionAgent* m_childAgent;
    void vf07(hkCdBody* body, void* a, void* b, void* c);
};

void hkTransformAgent::vf07(hkCdBody* body, void* a, void* b, void* c)
{
    hkTransformShape* shape = body->m_shape;
    LocalTransform t(body->m_motion, &shape->m_transform);
    hkCdBody child(body, (const hkTransform*)&t);
    child.m_shapeKey = body->m_shapeKey;
    child.m_shape = (hkTransformShape*)shape->m_childShape;
    m_childAgent->vf07(&child, a, b, c);
}
