// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d5270
// STATUS: MATCH
// DOES: [Audio] Constructor of the object that an effect on a bus gets as its surroundings.
// NAME: Wwise::EffectContext_ctor

struct Base1 {
    virtual void V1();
};

struct Base2 {
    Base2() {}
    virtual void V2();
};

struct Derived : Base1, Base2 {
    unsigned char flag;
    Derived();
};

Derived::Derived() : flag(0) {}
