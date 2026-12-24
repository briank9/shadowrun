// STATUS: MATCH (slots.clear() between b24/b25 forces vptr before mov dl,1; CBots sister)
// DOES: [Menus] Creates the screen for choosing how good the training bots are with its starting values.
// NAME: CBotTraining::CBotTraining
struct Z8 { int a[8]; Z8() { a[0]=0; a[1]=0; a[2]=0; a[3]=0; a[4]=0; a[5]=0; a[6]=0; a[7]=0; } };
struct Pair { int a, b; Pair() : a(4), b(4) {} };
namespace UI {
struct IdData {
    Z8 initial;            // +4
    bool b24;
    bool b25;
    int f28;
    Pair p;
    bool b34;
    int f38;
    int f3c[4];
    IdData() {
        f38 = 0;
        b34 = false;
    }
};
struct Base : IdData {
    int f4c;
    bool b50;
    Base() : f4c(0), b50(false) {}
};
struct CBotTraining : Base {
    struct Slots {
        int a,b,c,d,e;
        void clear() { a = 0; b = 0; c = 0; d = 0; e = 0; }
    } slots;
    virtual void v0();
    CBotTraining();
};
// FUNCTION: 00418550
CBotTraining::CBotTraining() {
    b24 = true;
    slots.clear();
    b25 = true;
}
}
