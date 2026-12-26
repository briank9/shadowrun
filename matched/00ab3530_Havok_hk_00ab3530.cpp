// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the position of a body and updates its place in the world.
// NAME: hkRigidBody_setPosition
extern "C" void __cdecl Sim_DispatchGuardedStep(void* self);
struct Sub {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B(void* p);
};
struct hk_00ab3530 {
    unsigned char m_pad[0xa0];
    Sub m_sub;
    void f(void* p);
};
// FUNCTION: 00ab3530
void hk_00ab3530::f(void* p) {
    m_sub.vf0B(p);
    Sim_DispatchGuardedStep(this);
}
