// STATUS: MATCH
// FUNCTION: 0x009bfa20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of a fade: all values zero, no users.
// NAME: Wwise::Transition_ctor

struct Sub {
    int a, b, c;
    Sub() : a(0), b(0), c(0) {}
};
struct Obj {
    virtual void v0();
    int pad1[4];
    int f14;
    int f18, f1c;
    int f20;
    int f24;
    Sub s;
    int f34;
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char f39;
    unsigned char f3a;
    Obj();
};
Obj::Obj() {
    f39 = 0;
    f3a = 0;
    f14 = 0;
    f34 = 0;
    b0 = 0;
    b1 = 0;
    f20 = 0;
}
