// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x04 and +0x08 of the object, sets +0x0c to 80000000 and returns the object.
// NAME: Havok_Obj_Init_00b288a0
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    S* Havok_FUN_00b288a0();
};

// FUNCTION: 00b288a0
S* S::Havok_FUN_00b288a0()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0x80000000;
    return this;
}
