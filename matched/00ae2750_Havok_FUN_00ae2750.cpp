// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 15, sets +0x02 to 1 and returns the object.
// NAME: Havok_Obj_Init_00ae2750
struct S {
    short f_0;
    char f_2;
    S* Havok_FUN_00ae2750();
};

// FUNCTION: 00ae2750
S* S::Havok_FUN_00ae2750()
{
    f_0 = 0xf;
    f_2 = 1;
    return this;
}
