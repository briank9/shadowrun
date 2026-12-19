// STATUS: pending
// FUNCTION: 0077d5d0
extern void* g_vft;
struct Big {
    int pad[18];
    int m_48;
    int m_4c;
};
struct Obj {
    float m_00;
    int m_04;
    void* vptr;
    unsigned char m_0c;
    char pad10[0x40];
    int m_50;
    int m_54;
    Obj(float a, Big b);
};
Obj::Obj(float a, Big b) : m_54(0x80000000), vptr(&g_vft), m_00(a) {
    m_50 = b.m_48;
    m_54 = b.m_4c;
    m_0c = 0;
}
