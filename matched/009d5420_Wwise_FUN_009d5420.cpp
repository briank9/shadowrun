// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d5420
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the vtables of a small two-part sound object.
// NAME: Wwise::EffectContext_BaseCtor_009d5420

struct Base1 {
    virtual void v0();
};

struct Base2 {
    virtual ~Base2() {}
};

struct Derived : Base1, Base2 {
    int f8;
    int fc;
    Derived();
    virtual ~Derived() { f8 = 0; }
    void operator delete(void* p, unsigned int sz);
};

Derived::Derived() {}
