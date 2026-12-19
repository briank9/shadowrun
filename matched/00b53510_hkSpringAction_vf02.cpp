// FUNCTION: 0x00b53510
// STATUS: 19.0% (hkSpringAction::applyAction partial)
// FLAGS: /O2 /Gy

#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkMotion {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void applyForce(float dt, const hkVector4& force, const hkVector4& pos);
};

struct hkRigidBody {
    char pad0[0xa0];
    hkMotion m_motion;       // 0xa0
    char pad1[0x0c];
    char m_transform[0x40];  // 0xb0
    void getPointVelocity(const hkVector4& pt, hkVector4& out);
    void activate();
};

struct hkStepInfo {
    float m_startTime;
    float m_endTime;
    float m_deltaTime;
};

struct hkSpringAction {
    char pad0[0x18];
    hkRigidBody* m_entityA;  // 0x18
    hkRigidBody* m_entityB;  // 0x1c
    hkVector4 m_lastForce;   // 0x20
    hkVector4 m_positionAinA;// 0x30
    hkVector4 m_positionBinB;// 0x40
    float m_restLength;      // 0x50
    float m_strength;        // 0x54
    float m_damping;         // 0x58
    bool m_onCompression;    // 0x5c
    bool m_onExtension;      // 0x5d

    void applyAction(const hkStepInfo& stepInfo);
};

struct XF { void setTransformedPos(const void* xf, const hkVector4& pt); };
static inline void transformPos(hkVector4& out, const void* xf, const hkVector4& pt) {
    ((XF*)&out)->setTransformedPos(xf, pt);
}

void hkSpringAction::applyAction(const hkStepInfo& stepInfo) {
    hkRigidBody* b = m_entityB;
    hkRigidBody* a = m_entityA;
    hkVector4 posA, posB;
    transformPos(posA, a->m_transform, m_positionAinA);
    transformPos(posB, b->m_transform, m_positionBinB);

    hkVector4 delta;
    delta.x = posB.x - posA.x;
    delta.y = posB.y - posA.y;
    delta.z = posB.z - posA.z;
    delta.w = posB.w - posA.w;
    float distSq = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
    float dist = (float)sqrt((double)distSq);
    if (dist < 0.001f) return;

    float invDist = 1.0f / dist;
    delta.x *= invDist;
    delta.y *= invDist;
    delta.z *= invDist;
    delta.w *= invDist;

    if (!m_onCompression && dist < m_restLength) return;
    if (!m_onExtension && dist > m_restLength) return;

    hkVector4 velA, velB;
    a->getPointVelocity(posA, velA);
    b->getPointVelocity(posB, velB);

    float relVel = (velB.x - velA.x) * delta.x + (velB.y - velA.y) * delta.y + (velB.z - velA.z) * delta.z;
    float force = relVel * m_damping + (dist - m_restLength) * m_strength;
    float negForce = -force;
    m_lastForce.x = negForce * delta.x;
    m_lastForce.y = negForce * delta.y;
    m_lastForce.z = negForce * delta.z;
    m_lastForce.w = negForce * delta.w;
    b->activate();
    b->m_motion.applyForce(stepInfo.m_deltaTime, m_lastForce, posB);

    m_lastForce.x = force * delta.x;
    m_lastForce.y = force * delta.y;
    m_lastForce.z = force * delta.z;
    m_lastForce.w = force * delta.w;
    a->activate();
    a->m_motion.applyForce(stepInfo.m_deltaTime, m_lastForce, posA);
}
