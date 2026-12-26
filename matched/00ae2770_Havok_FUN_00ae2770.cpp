// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 16, sets +0x02 to 1 and returns the object.
// NAME: Havok_Obj_Init_00ae2770
struct S {
    short f_0;
    char f_2;
    S* Havok_FUN_00ae2770();
};

// FUNCTION: 00ae2770
S* S::Havok_FUN_00ae2770()
{
    f_0 = 0x10;
    f_2 = 1;
    return this;
}
