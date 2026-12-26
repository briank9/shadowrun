// STATUS: MATCH
// DOES: [Physics] Sets +0x06 of the object to 1, stores the argument at +0x08, sets +0x0c to 65535, sets the vtable 00fce2cc and returns the object.
// NAME: Havok_Obj_ctor_00a7d350
// FUNCTION: 00a7d350
struct hkAlphaData {
    short pad4;
    short s6;
    int i8;
    short s12;
    hkAlphaData(int v) : s6(1), i8(v), s12(-1) {}
};
struct hkAlpha : hkAlphaData {
    hkAlpha(int v);
    virtual void vf0();
};
hkAlpha::hkAlpha(int v) : hkAlphaData(v) {}
