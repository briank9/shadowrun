// FUNCTION: 0x0053d520
// STATUS: PARTIAL (81.0%)
struct Base {
    void* m_vtbl;
    char pad[0x24];
    Base(void* p);
};
extern void* g_vtbl;
struct Derived : public Base {
    double m_28;
    double m_30;
    double m_38;
    double m_40;
    double m_48;
    double m_50;
    Derived(void* p, float a, float b);
};
Derived::Derived(void* p, float a, float b)
    : Base(p), m_28(0.0), m_30(0.0), m_38(1.0), m_40(0.0), m_48(a), m_50(b) {
    m_vtbl = &g_vtbl;
}
