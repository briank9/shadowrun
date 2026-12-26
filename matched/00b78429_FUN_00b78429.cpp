// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Clears +0x04 of the object, sets +0x08 to 22592 and returns the object.
// NAME: Xui_Obj_Init_00b78429
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    S* FUN_00b78429();
};

// FUNCTION: 00b78429
S* S::FUN_00b78429()
{
    f_4 &= 0;
    f_8 = 0x5840;
    return this;
}
