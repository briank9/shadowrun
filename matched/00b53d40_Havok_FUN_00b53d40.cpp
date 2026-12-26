// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// STATUS: 0.0% unfinished
// DOES: [Physics] Constructor of an action that keeps a body upright, without a body and with zeros.
// NAME: hkReorientAction_ctorEmpty
extern char Obj_vftable_feca78[];
struct Obj {
    void Init(int a, int b);
    char pad_0[0x20];
    float f20, f24, f28, f2c, f30, f34, f38, f3c;
    float f40, f44;
    Obj* Fn();
};

// FUNCTION: 00b53d40
Obj* Obj::Fn() {
    Init(0, 0);
    f40 = 0.0f;
    *(void**)this = Obj_vftable_feca78;
    f44 = 0.0f;
    f2c = 0.0f;
    f28 = 0.0f;
    f24 = 0.0f;
    f20 = 0.0f;
    f3c = 0.0f;
    f38 = 0.0f;
    f34 = 0.0f;
    f30 = 0.0f;
    return this;
}
