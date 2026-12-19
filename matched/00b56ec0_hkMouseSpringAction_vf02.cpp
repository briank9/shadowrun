// STATUS: PARTIAL (3.0%)
// FUNCTION: 0x00b56ec0
// FLAGS: /O2 /Gy

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVector4 col0, col1, col2, trans;
};

extern "C" void __cdecl hk_transformPos(hkVector4* out, const hkTransform* t, const hkVector4* v);
extern "C" void __cdecl hk_00b41770(hkVector4* out, const hkVector4* in);

struct hkMotion {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void getInertiaInvWorld(void* out);
};

struct hkRigidBody {
    char pad00[0xa0];
    hkMotion m_motion;       // +0xa0
    char padA4[0x0c];
    hkTransform m_transform; // +0xb0
    char padF0[0x10];
    hkVector4 m_com;         // +0x100
    char pad110[0x6c];
    float m_invMass;         // +0x17c
};

struct hkMouseSpringAction {
    char pad00[0x18];
    hkRigidBody* m_entity;   // +0x18
    char pad1c[0x04];
    hkVector4 m_grabPoint;   // +0x20
    hkVector4 m_targetPoint; // +0x30

    void applyAction(int info);
};

void hkMouseSpringAction::applyAction(int info) {
    hkRigidBody* body = m_entity;
    hkVector4 worldGrab;
    hk_transformPos(&worldGrab, &body->m_transform, &m_grabPoint);

    hkVector4 diff;
    diff.x = worldGrab.x - m_targetPoint.x;
    diff.y = worldGrab.y - m_targetPoint.y;
    diff.z = worldGrab.z - m_targetPoint.z;
    diff.w = worldGrab.w - m_targetPoint.w;

    hkVector4 r;
    r.x = worldGrab.x - body->m_com.x;
    r.y = worldGrab.y - body->m_com.y;
    r.z = worldGrab.z - body->m_com.z;
    r.w = worldGrab.w - body->m_com.w;

    hkVector4 tmp;
    hk_00b41770(&tmp, &r);

    char inertia[0x40];
    body->m_motion.getInertiaInvWorld(inertia);
    (void)body->m_invMass;
    (void)diff;
}
