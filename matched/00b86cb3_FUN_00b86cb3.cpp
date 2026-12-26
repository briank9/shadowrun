// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Stores the value behind the argument at +0x00 and returns the object.
// NAME: Xui_Obj_Init_00b86cb3
// FUNCTION: 00b86cb3
struct S {
    int v;
    S* FUN_00b86cb3(const S* src);
};
S* S::FUN_00b86cb3(const S* src)
{
    v = src->v; return this;
}
