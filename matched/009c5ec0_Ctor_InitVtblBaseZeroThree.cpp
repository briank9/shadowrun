// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an empty container with a list of children.
// NAME: Wwise::Container_ctor
struct B1 {
    virtual void v1();
    int pad1[6];
};
struct B2 {
    virtual void v2();
    int pad2[32];
};
struct Base : B1, B2 {
    Base(int a);
};
struct Mid : Base {
    int f_a0;
    int f_a4;
    int f_a8;
    Mid(int a) : Base(a), f_a0(0), f_a4(0), f_a8(0) {}
};
struct Obj : Mid {
    virtual void v1();
    virtual void v2();
    Obj(int a);
};
// FUNCTION: 009c5ec0
Obj::Obj(int a) : Mid(a) {}
