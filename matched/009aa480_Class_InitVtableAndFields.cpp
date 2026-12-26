// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor: base part with the id, and three empty fields.
// NAME: Wwise::SoundObject_ctor_009aa480
struct Base {
    int pad[3];
    Base(int a);
    virtual void v0();
};
struct Derived : Base {
    int f_10, f_14;
    short f_18;
    Derived(int a);
};
// FUNCTION: 009aa480
Derived::Derived(int a) : Base(a), f_10(0), f_14(0), f_18(0) {}
