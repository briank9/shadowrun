// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Constructor of a stream that reads one file inside a menu package: nothing set, one owner.
// NAME: XuiPackageStream_ctor
struct Obj {
    virtual void Dummy();
    int f4; int f8; int fc; int f10; int f14; int f18; int f1c;
    Obj();
};

// FUNCTION: 00b9fc0a
Obj::Obj() {
    f4 = 0;
    fc = 0;
    f10 = 0;
    f14 = 0;
    f1c = 0;
    f18 = 1;
    f8 = 0;
}
