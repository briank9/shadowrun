// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Clears +0x00 and returns the object.
// NAME: Xui_Obj_Clear_00b9766e
struct S {
    int f_0;
    S* FUN_00b9766e();
};

// FUNCTION: 00b9766e
S* S::FUN_00b9766e()
{
    f_0 &= 0;
    return this;
}
