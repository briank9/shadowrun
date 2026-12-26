// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the transform of a body and updates its place in the world.
// NAME: hkRigidBody_setTransform
extern "C" void __cdecl Sim_DispatchGuardedStep(void* self);
struct Sub {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B();
    virtual void vf0C(); virtual void vf0D(); virtual void vf0E(void* p);
};
struct hk_00ab35c0 {
    unsigned char m_pad[0xa0];
    Sub m_sub;
    void f(void* p);
};
// FUNCTION: 00ab35c0
void hk_00ab35c0::f(void* p) {
    m_sub.vf0E(p);
    Sim_DispatchGuardedStep(this);
}
