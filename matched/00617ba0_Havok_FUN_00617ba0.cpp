// FUNCTION: 0x00617ba0
// STATUS: PARTIAL (79.5%)
extern void* g_b1;
extern void* g_b2;
extern void* g_b3;
extern void* g_b4;
extern void* g_d0;
extern void* g_d1;
extern void* g_d2;
extern void* g_d3;
extern void* g_d4;
struct Base0 {
    void* v0;
    unsigned short memSize;
    short refCount;
    Base0() : refCount(1) {}
};
struct Base1 { void* v; Base1() : v(&g_b1) {} };
struct Base2 { void* v; Base2() : v(&g_b2) {} };
struct Base3 { void* v; Base3() : v(&g_b3) {} };
struct Base4 { void* v; Base4() : v(&g_b4) {} };
struct Derived : public Base0, public Base1, public Base2, public Base3, public Base4 {
    int pad18;
    int pad1c;
    void* m_ptr;
    Derived();
};
Derived::Derived() : m_ptr(0) {
    v0 = &g_d0;
    Base1::v = &g_d1;
    Base2::v = &g_d2;
    Base3::v = &g_d3;
    Base4::v = &g_d4;
}
