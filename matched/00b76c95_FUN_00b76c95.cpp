// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Clears +0x08 of the object, sets +0x04 to 22592 and returns the object.
// NAME: Xui_Obj_Init_00b76c95
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    S* FUN_00b76c95();
};

// FUNCTION: 00b76c95
S* S::FUN_00b76c95()
{
    f_8 &= 0;
    f_4 = 0x5840;
    return this;
}
