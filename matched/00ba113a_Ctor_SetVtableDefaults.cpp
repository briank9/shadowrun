// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj {
    virtual void Dummy();
    int f4; int f8; int fc; int f10; int f14; int f18; int f1c;
    Obj();
};

// FUNCTION: 00ba113a
Obj::Obj() {
    f4 = 0;
    f8 = 0;
    fc = 0;
    f10 = 0;
    f14 = 0;
    f1c = 0;
    f18 = 1;
}
