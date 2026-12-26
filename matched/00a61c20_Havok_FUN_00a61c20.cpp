// STATUS: MATCH 100.0% (77/77b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00a61c20
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a mopp shape from a shape collection and its mopp code.
// NAME: hkMoppBvTreeShape_ctor
// SYMBOL: ??0Derived_a61c20@@QAE@PAURef_a61c20@@0@Z
struct Ref_a61c20 {
    int m_0;
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    void addReference() {
        if (m_memSizeAndFlags != 0) {
            m_refCount++;
        }
    }
};
struct Base1_a61c20 {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    int m_8;
    int m_c;
    Base1_a61c20(int t) : m_refCount(1), m_8(0), m_c(t) {}
};
struct __declspec(novtable) Base2_a61c20 {
    virtual void v1() = 0;
};
struct Derived_a61c20 : public Base1_a61c20, public Base2_a61c20 {
    Ref_a61c20* m_a;
    Ref_a61c20* m_b;
    Derived_a61c20(Ref_a61c20* a, Ref_a61c20* b);
};
Derived_a61c20::Derived_a61c20(Ref_a61c20* a, Ref_a61c20* b)
    : Base1_a61c20(0x1b) {
    m_a = a;
    a->addReference();
    m_b = b;
    b->addReference();
}
