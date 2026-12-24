// STATUS: MATCH
// DOES: [Physics] Switches an object off and takes its physics body out of the world.
// NAME: Havok::Collidable::SwitchOff
extern void* DAT_012790c4;
struct Entry_611f50 {
    char pad[0x1b];
    unsigned char m_1f;
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void pA(); virtual void pB();
    virtual void pC(); virtual void pD(); virtual void pE(); virtual void pF();
    virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13();
    virtual void vf50(void* a, void* b);
};
struct Table_611f50 { Entry_611f50* get(); };
struct Entity_611f50 { void vf1B(); };
struct Collidable_611f50 : Entity_611f50 {
    char pad[0xa0];
    Table_611f50 m_table;
    void vf1B();
};

// FUNCTION: 00611f50
void Collidable_611f50::vf1B()
{
    Entity_611f50::vf1B();
    Entry_611f50* e = m_table.get();
    if (e && e->m_1f) {
        e->vf50(DAT_012790c4, this);
        e->m_1f = 0;
    }
}
