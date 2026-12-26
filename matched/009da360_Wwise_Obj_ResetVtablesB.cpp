// STATUS: MATCH
// FUNCTION: 0x009da360
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the vtables of a stream object.
// NAME: Wwise::StreamObject_ctorA

struct I1 { virtual void v1(); };
struct I2 { virtual void v2(); };
struct Base : I1, I2 {
    Base();
};
struct Derived : Base {
    Derived();
    virtual void v1();
    virtual void v2();
};
Derived::Derived() {}
