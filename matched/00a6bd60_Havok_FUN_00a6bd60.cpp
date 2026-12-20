// STATUS: 23.8% (from twin 00a61c20)
// FUNCTION: 00a6bd60
// FLAGS: /O2 /Gy
// SYMBOL: ??0Derived_a6bd60@@QAE@PAURef_a6bd60@@0@Z
struct Ref_a6bd60 {
    int m_0;
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    void addReference() {
        if (m_memSizeAndFlags != 0) {
            m_refCount++;
        }
    }
};
struct Base1_a6bd60 {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    int m_8;
    int m_c;
    Base1_a6bd60(int t) : m_refCount(1), m_8(0), m_c(t) {}
};
struct __declspec(novtable) Base2_a6bd60 {
    virtual void v1() = 0;
};
struct Derived_a6bd60 : public Base1_a6bd60, public Base2_a6bd60 {
    Ref_a6bd60* m_a;
    Ref_a6bd60* m_b;
    Derived_a6bd60(Ref_a6bd60* a, Ref_a6bd60* b);
};
Derived_a6bd60::Derived_a6bd60(Ref_a6bd60* a, Ref_a6bd60* b)
    : Base1_a6bd60(0x1b) {
    m_a = a;
    a->addReference();
    m_b = b;
    b->addReference();
}
