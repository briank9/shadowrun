// STATUS: MATCH
// FUNCTION: 0x009c8a20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the vtable 00f651fc, clears +0x18 and +0x1c of the object, sets the vtable 00f65154 at +0x14 and returns the object.
// NAME: Wwise_Obj_ctor_009c8a20
struct SubBase {
    void* a;
    void* b;
    SubBase() : a(0), b(0) {}
};
struct Sub : SubBase {
    virtual void s();
    Sub() {}
};
struct Outer {
    virtual void v();
    int pad[4];
    Sub sub;
    Outer();
};
Outer::Outer() {}
