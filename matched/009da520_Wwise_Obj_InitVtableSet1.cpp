// STATUS: MATCH
// FUNCTION: 0x009da520
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the vtables of a stream object.
// NAME: Wwise::StreamObject_ctorC

struct I1 { virtual void v1(); int pad; };
struct I2 { virtual void v2(); char pad[0x8c]; };
struct I3 { virtual void v3(); };
struct Base : I1, I2, I3 { Base(); };
struct Derived : Base {
    Derived();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
Derived::Derived() {}
