// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Clears +0x00 and +0x04 of the object and returns the old value at +0x00.
// NAME: Xui_Obj_Clear_00b9788c
// FUNCTION: 00b9788c
struct S {
    int f_0;
    int f_4;
    int FUN_00b9788c();
};
int S::FUN_00b9788c()
{
    int r = f_0;
    f_0 = 0;
    f_4 = 0;
    return r;
}
