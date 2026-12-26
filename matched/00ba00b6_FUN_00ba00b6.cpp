// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Stores the value behind the argument at +0x00 and returns the object.
// NAME: Xui_Obj_Init_00ba00b6
struct S {
    int v;
    S* FUN_00ba00b6(const S* src);
};

// FUNCTION: 00ba00b6
S* S::FUN_00ba00b6(const S* src)
{
    v = src->v;
    return this;
}
