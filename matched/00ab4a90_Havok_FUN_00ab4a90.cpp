// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 11, sets +0x02 to 1, clears +0x04 and +0x06 and returns the object.
// NAME: Havok_Obj_Init_00ab4a90
struct S {
    short f_0;
    char f_2;
    char pad_3[0x1];
    short f_4;
    short f_6;
    S* Havok_FUN_00ab4a90();
};

// FUNCTION: 00ab4a90
S* S::Havok_FUN_00ab4a90()
{
    f_0 = 0xb;
    f_2 = 1;
    f_4 = 0;
    f_6 = 0;
    return this;
}
