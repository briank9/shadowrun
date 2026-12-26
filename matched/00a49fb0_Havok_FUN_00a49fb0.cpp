// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Clears +0x00 and +0x04 of the object, sets +0x08 to -1, clears +0x0c and returns the object.
// NAME: Havok_Obj_Init_00a49fb0
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    S* Havok_FUN_00a49fb0();
};

// FUNCTION: 00a49fb0
S* S::Havok_FUN_00a49fb0()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0xffffffff;
    f_c = 0;
    return this;
}
