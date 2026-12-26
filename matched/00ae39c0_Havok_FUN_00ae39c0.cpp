// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 19, sets +0x02 to 1, clears +0x04 and +0x06 and returns the object.
// NAME: Havok_Obj_Init_00ae39c0
struct S {
    short f_0;
    char f_2;
    char pad_3[0x1];
    short f_4;
    short f_6;
    S* Havok_FUN_00ae39c0();
};

// FUNCTION: 00ae39c0
S* S::Havok_FUN_00ae39c0()
{
    f_0 = 0x13;
    f_2 = 1;
    f_4 = 0;
    f_6 = 0;
    return this;
}
