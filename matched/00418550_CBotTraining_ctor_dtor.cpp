// STATUS: 92.6% The shared flag value loads into dl just before the vtable store instead of just after it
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
    volatile int f38;
    int f3c[4];
    IdData() {
        f38 = 0;
        b34 = false;
    }
};
struct Base : IdData {
    volatile int f4c;
    volatile bool b50;
    Base() : f4c(0), b50(false) {}
};
struct CBotTraining : Base {
    int a,b,c,d,e;
    virtual void v0();
    CBotTraining();
};
// FUNCTION: 00418550
CBotTraining::CBotTraining() {
    b24 = true;
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    e = 0;
    b25 = true;
}
}
