// STATUS: MATCH
// DOES: [UI] Sets the bits 1 in the value at +0x84 of the object, stores the argument at +0x0c and returns 0.
// NAME: Xui_Obj_SetValues_00b741cc
// FUNCTION: 00b741cc
struct X {
    char pad_0[0xc];
    int v;
    char pad_10[0x84 - 0x10];
    int flags;
    int Set(int nv);
};
int X::Set(int nv) {
    flags |= 1;
    v = nv;
    return 0;
}
