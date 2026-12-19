// STATUS: 12.7%
// FUNCTION: 0x00a86a90
// FLAGS: /O2 /Gy /GS-
struct hkShape;

struct hkShapeContainer {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual const hkShape* getChildShape(unsigned int key, char* buffer) const;
};

struct hkShape {
    char pad_00[0x0c];
    int m_type;
    char pad_10[0x04];
    hkShapeContainer m_container;
};

struct hkCdBody {
    const hkShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    const hkCdBody* m_parent;
};

struct hkContactMgr {
    virtual void vf00();
    virtual void vf01();
    virtual unsigned short addContactPoint(
        const hkCdBody& a, const hkCdBody& b,
        const void* input, void* output,
        const void* gskCache, void* cp);
};

struct hkProcessCollisionData {
    unsigned char pad_00;
    unsigned char m_keys[7];
    unsigned char m_numA;
    unsigned char m_numB;
};

struct hkMapPointsToSubShapeContactMgr {
    char pad_00[0x0c];
    hkContactMgr* m_contactMgr;
    unsigned char m_failed;

    unsigned short vf02(
        const hkCdBody& a, const hkCdBody& b,
        const void* input, void* output,
        const hkProcessCollisionData* data, void* cp);
};

unsigned short hkMapPointsToSubShapeContactMgr::vf02(
    const hkCdBody& a, const hkCdBody& b,
    const void* input, void* output,
    const hkProcessCollisionData* data, void* cp)
{
    __declspec(align(16)) char shapeBuffer[512];
    const hkCdBody* bodyA = &a;
    const hkCdBody* bodyB = &b;
    hkCdBody newBodyA;
    hkCdBody newBodyB;

    const unsigned char* bytes = (const unsigned char*)data;

    const hkShape* shapeA = a.m_shape;
    if (shapeA->m_type == 0x11) {
        unsigned int key = bytes[1];
        for (int i = 1; i < (int)data->m_numA; ++i) {
            if (bytes[1 + i * 2] != key) {
                goto fail;
            }
        }
        newBodyA.m_shape = shapeA->m_container.getChildShape(key, shapeBuffer);
        newBodyA.m_shapeKey = key;
        newBodyA.m_motion = a.m_motion;
        newBodyA.m_parent = &a;
        bodyA = &newBodyA;
    }

    const hkShape* shapeB = b.m_shape;
    if (shapeB->m_type == 0x11) {
        int start = data->m_numA;
        unsigned int key = bytes[1 + start * 2];
        int end = start + data->m_numB;
        for (int i = start + 1; i < end; ++i) {
            if (bytes[1 + i * 2] != key) {
                goto fail;
            }
        }
        newBodyB.m_shape = shapeB->m_container.getChildShape(key, shapeBuffer);
        newBodyB.m_shapeKey = key;
        newBodyB.m_motion = b.m_motion;
        newBodyB.m_parent = &b;
        bodyB = &newBodyB;
    }

    return m_contactMgr->addContactPoint(*bodyA, *bodyB, input, output, data, cp);

fail:
    m_failed = 1;
    return 0xffff;
}
