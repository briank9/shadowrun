// FUNCTION: 00616060
// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Puts a rigid body at a new place, with a given speed and spin.
// NAME: Havok::RigidBodyGlue::SetTransform

extern "C" void __cdecl Matrix_CopyTransform(void* dst, const void* src); // 0x609f40
extern "C" void __cdecl Struct_CopyWithZeroTail(void* dst, const void* src); // 0x609fd0

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct __declspec(align(16)) Xform {
    char data[0x40];
};

struct Motion {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void setLinearVelocity(const Vec4& v);
    virtual void setAngularVelocity(const Vec4& v);
};

struct RigidBody {
    char pad[0xa0];
    Motion m_motion;
    void setTransform(const Xform& t);
    void activate();
};

struct RigidBodyGlue {
    char pad[0x18];
    RigidBody* m_body;
    void vf15(const void* xform, const void* linVel, const void* angVel, char skip);
};

void RigidBodyGlue::vf15(const void* xform, const void* linVel, const void* angVel, char skip) {
    if (!skip) {
        Xform t;
        Matrix_CopyTransform(&t, xform);
        RigidBody* body = m_body;
        body->setTransform(t);
        Vec4 lv, av;
        Struct_CopyWithZeroTail(&lv, linVel);
        Struct_CopyWithZeroTail(&av, angVel);
        body->activate();
        body->m_motion.setLinearVelocity(lv);
        body->activate();
        body->m_motion.setAngularVelocity(av);
        body->activate();
    }
}
