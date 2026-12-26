// STATUS: MATCH
// DOES: [Physics] Sets +0x06 of the object to 1, stores the fourth argument at +0x08, sets +0x0c to 65535, sets the vtable 00fce3ec and returns the object.
// NAME: Havok_Obj_ctor_00a80160
// FUNCTION: 00a80160
struct hkBeta {
    short pad4;
    short s6;
    int i8;
    short s12;
    hkBeta(int a, int b, int c, int v) : s6(1), i8(v), s12(-1) {}
};
struct hkBetaDerived : hkBeta {
    hkBetaDerived(int a, int b, int c, int v);
    virtual void vf0();
};
hkBetaDerived::hkBetaDerived(int a, int b, int c, int v) : hkBeta(a, b, c, v) {}
