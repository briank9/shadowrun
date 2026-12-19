// STATUS: PARTIAL
struct Entry_a89710 {
    int pad;
    struct Sub {
        virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
        virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
        virtual void p8();
        virtual void vf24(int a, int b, int c);
    }* sub;
};
struct hkSymmetricAgentLinearCast {
    char pad[0x0c];
    Entry_a89710* m_data;
    int m_size;
    void vf09(int a, int b, int c);
};

// FUNCTION: 00a89710
void hkSymmetricAgentLinearCast::vf09(int a, int b, int c)
{
    for (int i = 0; i < m_size; ++i)
        m_data[i].sub->vf24(a, b, c);
}
