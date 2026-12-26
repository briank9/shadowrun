// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Clears +0x00 of the object, sets +0x04 to 22592 and returns the object.
// NAME: Xui_Obj_Init_00b745ff
struct S {
    int f_0;
    int f_4;
    S* FUN_00b745ff();
};

// FUNCTION: 00b745ff
S* S::FUN_00b745ff()
{
    f_0 &= 0;
    f_4 = 0x5840;
    return this;
}
