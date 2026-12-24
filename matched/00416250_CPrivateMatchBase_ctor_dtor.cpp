// STATUS: MATCH
// DOES: [Menus] Creates the common part of the private match pages with all its fields empty.
// NAME: CPrivateMatchBase::CPrivateMatchBase
struct Z8 { int a[8]; Z8() { a[0]=0; a[1]=0; a[2]=0; a[3]=0; a[4]=0; a[5]=0; a[6]=0; a[7]=0; } };
struct Pair { int a, b; Pair() : a(4), b(4) {} };
struct Scene {
    Z8 a;            // +4
    bool b24;        // +0x24
    bool b25;        // +0x25
    int f28;         // +0x28
    Pair p;          // +0x2c
    bool b34;        // +0x34
    int f38;         // +0x38
    int f3c[4];      // +0x3c
    int f4c;         // +0x4c
    bool b50;        // +0x50
    Scene() {
        f38 = 0;
        b24 = true; b34 = false; b25 = false;
        f4c = 0; b50 = false;
    }
};
struct I0 { int v; I0() : v(0) {} };
struct CPrivateMatchBase : Scene {
    I0 f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c, f80;
    CPrivateMatchBase();
    virtual void v0();
};

// FUNCTION: 00416250
CPrivateMatchBase::CPrivateMatchBase() {}
