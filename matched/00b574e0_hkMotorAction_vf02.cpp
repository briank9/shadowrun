// FLAGS: /O2 /Ob2
// FUNCTION: 00b574e0
// STATUS: PARTIAL
struct __declspec(align(16)) hkVec4 { float x, y, z, w; };
struct Motion {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58(float dt, const hkVec4* imp);
};
struct hkRigidBody {
    char pada0[0xa0];
    Motion motion;
    char pad_b0[0x10 - sizeof(Motion)];
    hkVec4 com; // 0xb0
    char pad_c0[0xd0];
    hkVec4 vel; // 0x190
    void __thiscall activate();
};
extern "C" void __cdecl hk_b3c140(hkVec4* out, const hkVec4* a, const hkVec4* b);
extern "C" void __cdecl hk_b3c1c0(hkVec4* out, const hkVec4* a, const hkVec4* b);
extern "C" void __cdecl hk_b3c0c0(hkVec4* out, const hkVec4* a, const hkVec4* b);
struct StepInfo { float a, b, dt; };
struct hkMotorAction {
    char pad00[0x18];
    hkRigidBody* m_entity;
    char pad1c[0x04];
    hkVec4 m_axis;     // 0x20
    float m_targetVel; // 0x30
    float m_gain;      // 0x34
    unsigned char m_active; // 0x38
    void __thiscall applyAction(const StepInfo& step);
};
void __thiscall hkMotorAction::applyAction(const StepInfo& step) {
    if (!m_active) return;
    hkRigidBody* rb = m_entity;
    hkVec4 v;
    hk_b3c140(&v, &rb->com, &rb->vel);
    float cur = m_axis.x * v.x + m_axis.y * v.y + m_axis.z * v.z;
    float impulse = (m_targetVel - cur) * m_gain;
    hkVec4 tmp;
    tmp.x = m_axis.x * impulse;
    tmp.y = m_axis.y * impulse;
    tmp.z = m_axis.z * impulse;
    tmp.w = m_axis.w * impulse;
    rb->motion.vf10();
    hkVec4 m;
    hk_b3c1c0(&tmp, &m, &tmp);
    hk_b3c0c0(&tmp, &rb->com, &tmp);
    float dt = step.dt;
    rb->activate();
    rb->motion.vf58(dt, &tmp);
}
