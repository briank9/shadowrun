// FUNCTION: 006461a0
struct Sub_6461a0 {
    int a;
    unsigned int b;
    Sub_6461a0() : a(0), b(0x80000000) {}
};
struct Poly_6461a0 {
    virtual void vf00();
};
struct NonPoly_6461a0 {
    int m_0;
    int m_4;
};
struct Obj_6461a0 : NonPoly_6461a0, Poly_6461a0 {
    char m_c;
    char pad[0x43];
    Sub_6461a0 m_50;
    int m_58;
    int m_5c;
    Obj_6461a0();
};
Obj_6461a0::Obj_6461a0() {
    m_0 = 0;
    m_4 = 0;
    m_c = 0;
    m_58 = 0;
    m_5c = 0;
}
