// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d97e0
// STATUS: MATCH
// DOES: [Audio] Creates the object that manages reading of sound files and notes its address.
// NAME: Wwise::StreamMgr_ctor

struct Base1 {
    virtual void V1();
};
struct Base2 {
    Base2() {}
    virtual void V2();
};
struct Base3 {
    Base3() {}
    virtual void V3();
};
struct Derived : Base1, Base2, Base3 {
    Derived();
    virtual void V1();
    virtual void V2();
    virtual void V3();
};

extern Derived* g_inst;
Derived::Derived() {
    g_inst = this;
}
