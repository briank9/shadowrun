// STATUS: MATCH 100.0% (77/77b, VS2005 SP1 cl 14.00.50727.762)
// DOES: [Particles] Adds the number of particles of a burst to the counter, as the curve says, but never less than zero.
// FUNCTION: 0x006de650
// FLAGS: /O2 /Gy /arch:SSE2
struct Param_6de650 {
    char pad[0xe0];
    float* m_e0;
};
struct Sub_6de650 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float vf2c(int a);
};
struct DebrisEmitter {
    char pad[0x48];
    Sub_6de650* m_48;
    void vf0F(int a, Param_6de650* p, int b);
};
void DebrisEmitter::vf0F(int a, Param_6de650* p, int b) {
    float v = m_48->vf2c(a);
    if (v < 0.0f) v = 0.0f;
    *p->m_e0 = (float)((double)*p->m_e0 + (double)v);
}
