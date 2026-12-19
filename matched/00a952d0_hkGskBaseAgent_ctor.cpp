// FUNCTION: 0x00a952d0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkShape {
    char m_pad[0xc];
    int m_type; // +0x0c
};

struct hkCdBody {
    hkShape* m_shape;   // +0x00
    unsigned int m_key; // +0x04
    const void* m_motion; // +0x08
    hkCdBody* m_parent; // +0x0c
    char m_pad[0x10];
    float m_20;         // +0x20
};

struct hkTransform {
    char m_pad[0x4c];
    void setMulInverseMul(const void* a, const void* b); // 0xb3d020
};

struct hkGskCache {
    char m_pad[0xc];
    void initType5(hkShape* a, hkShape* b, hkTransform* t); // 0xb15670
    void initOther(hkShape* a, hkShape* b, hkTransform* t); // 0xb15450
};

struct hkGskBaseAgent {
    unsigned short m_memSizeAndFlags; // +0x04
    short m_referenceCount;           // +0x06
    void* m_mgr;                      // +0x08
    hkGskCache m_cache;               // +0x0c
    float m_18;                       // +0x18
    float m_1c;                       // +0x1c
    hkVector4 m_20;                   // +0x20
    virtual ~hkGskBaseAgent();
    hkGskBaseAgent(hkCdBody* bodyA, hkCdBody* bodyB, void* mgr);
};

hkGskBaseAgent::hkGskBaseAgent(hkCdBody* bodyA, hkCdBody* bodyB, void* mgr) {
    m_mgr = mgr;
    m_referenceCount = 1;
    hkShape* shapeA = bodyA->m_shape;
    hkShape* shapeB = bodyB->m_shape;
    hkTransform xf;
    xf.setMulInverseMul(bodyA->m_motion, bodyB->m_motion);
    if (shapeB->m_type == 5) {
        m_cache.initType5(shapeA, shapeB, &xf);
    } else {
        m_cache.initOther(shapeA, shapeB, &xf);
    }
    m_20.x = 0.0f;
    m_20.y = 0.0f;
    m_20.z = 0.0f;
    m_20.w = 0.0f;
    m_20.w = -1.0f;
    m_18 = -1.0f;
    hkCdBody* rootA = bodyA;
    while (rootA->m_parent) {
        rootA = rootA->m_parent;
    }
    hkCdBody* rootB = bodyB;
    while (rootB->m_parent) {
        rootB = rootB->m_parent;
    }
    m_1c = (rootB->m_20 <= rootA->m_20) ? rootB->m_20 : rootA->m_20;
}
