// STATUS: MATCH
// DOES: [Core] Clears +0x04, +0x08, +0x0c, +0x10 and +0x14 of the object.
// NAME: Obj_Clear_00bc5ec0
struct S {
    int f_0;
    int f_4, f_8, f_c, f_10, f_14;
    void FUN_00bc5ec0();
};

// FUNCTION: 00bc5ec0
void S::FUN_00bc5ec0()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
}
