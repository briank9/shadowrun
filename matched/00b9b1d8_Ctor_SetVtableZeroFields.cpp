// STATUS: MATCH
// FUNCTION: 00b9b1d8
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Constructor of an undo record for inserted text.
// NAME: XuiUndoInsert_ctor
struct Base {
    int f4;
    int f8;
    virtual void v0();
    __forceinline Base() : f4(0), f8(2) {}
};
struct Obj : public Base {
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    virtual void v0();
    Obj();
};
Obj::Obj() {
    fc = 0;
    f10 = 0;
    f14 = 0;
    f18 = 0;
    f1c = 0;
    f20 = 0;
}
