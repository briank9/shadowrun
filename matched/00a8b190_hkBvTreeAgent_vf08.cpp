// STATUS: PARTIAL
struct Item_a8b190 {
    int a; int b;
    struct Sub {
        virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
        virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
        virtual void vf20(int x);
    }* sub;
};
struct hkBvTreeAgent {
    char pad[0x0c];
    Item_a8b190* m_data;
    int m_size;
    void vf08(int x);
};

// FUNCTION: 00a8b190
void hkBvTreeAgent::vf08(int x)
{
    Item_a8b190* end = m_data + m_size;
    for (Item_a8b190* it = m_data; it != end; ++it) {
        if (it->sub)
            it->sub->vf20(x);
    }
}
