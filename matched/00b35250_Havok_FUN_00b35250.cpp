// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x00 of the object, sets +0x04 to -1, clears +0x08 and +0x0c and returns the object.
// NAME: Havok_Obj_Init_00b35250
struct S {
    char f_0;
    char pad_1[0x3];
    int f_4;
    char f_8;
    char pad_9[0x3];
    int f_c;
    S* Havok_FUN_00b35250();
};

// FUNCTION: 00b35250
S* S::Havok_FUN_00b35250()
{
    f_0 = 0;
    f_4 = 0xffffffff;
    f_8 = 0;
    f_c = 0;
    return this;
}
