// STATUS: 50.7% improved from 8.0% (3-level Havok hierarchy copy ctor; 5 variants tested)
// FUNCTION: 00ab6120
struct Base {
    short m_memSizeAndFlags;
    short m_referenceCount;
    Base() : m_referenceCount(1) {}
    virtual void v0();
};
struct Mid : Base {
    unsigned char m_type;
    float m_f0c;
    Mid(const Mid& src) : m_type(src.m_type), m_f0c(src.m_f0c) {}
    virtual void v0();
};
struct Derived : Mid {
    float f10, f14, f18, f1c, f20;
    Derived(const Derived& src);
    virtual void v0();
};
Derived::Derived(const Derived& src)
    : Mid(src), f10(src.f10), f14(src.f14), f18(src.f18), f1c(src.f1c), f20(src.f20) {}
