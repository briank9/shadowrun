// STATUS: MATCH 100.0% (50/50 bytes) agent=g7
// FUNCTION: 0x00ad3780
// FLAGS: /O2 /Gy
// DOES: [Physics] Completes the scheme of a freely built constraint after loading: works out its sizes for the solver from its commands.
// NAME: hkGenericConstraintScheme_ctorFinish
extern "C" void __cdecl hk_00adf990(void* p, void* self);
struct Obj_ad3780 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    char pad[0xc];
    char m_1c[4];
    Obj_ad3780(int flag);
};
Obj_ad3780::Obj_ad3780(int flag) {
    if (flag != 0) {
        m_0 = 0;
        m_8 = 0;
        m_c = 0;
        m_4 = 0x10;
        hk_00adf990(m_1c, this);
        m_0 = m_4;
    }
}
