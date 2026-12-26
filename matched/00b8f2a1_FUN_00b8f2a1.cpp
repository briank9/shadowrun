// STATUS: MATCH
// DOES: [UI] Stores the value behind the argument at +0x00 and returns the object.
// NAME: Xui_Obj_Init_00b8f2a1
struct S {
    int f_0;
    S* FUN_00b8f2a1(S* o);
};

// FUNCTION: 00b8f2a1
S* S::FUN_00b8f2a1(S* o)
{
    f_0 = (o ? o : o)->f_0;
    return this;
}
