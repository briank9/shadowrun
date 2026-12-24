// STATUS: MATCH
// DOES: [Menus] Creates the setup page of a private match with all its fields empty.
// NAME: CPrivateMatch_Setup::CPrivateMatch_Setup
struct Z8 { int a[8]; Z8() { a[0]=0; a[1]=0; a[2]=0; a[3]=0; a[4]=0; a[5]=0; a[6]=0; a[7]=0; } };
struct Pair { int a, b; Pair() : a(4), b(4) {} };
namespace UI {
struct IdData {
    Z8 initial;            // +4
    bool b24;
    bool b25;
    int f28;
    Pair p;
    volatile bool b34;
    int f38;
    int f3c[4];
    IdData() {
        f38 = 0;
        b24 = true; b34 = false;
    }
};
struct Base : IdData {
    volatile int f4c;
    bool b50;
    Base() : f4c(0), b50(false) {}
};
struct I0 { int v; I0() : v(0) {} };
struct Setup : Base {
    int pad[6];
    I0 a,b,c,d;
    virtual void v0();
    Setup();
};
// FUNCTION: 004167b0
Setup::Setup() { b25 = true; }
}
