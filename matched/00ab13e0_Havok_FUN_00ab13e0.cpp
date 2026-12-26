// STATUS: MATCH
// DOES: [Physics] Clears +0x00, +0x04, +0x08 and +0x0c of the object.
// NAME: Havok_Obj_Clear_00ab13e0
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    void Havok_FUN_00ab13e0();
};

// FUNCTION: 00ab13e0
void S::Havok_FUN_00ab13e0()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
}
