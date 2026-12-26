// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 10, sets +0x02 to 1 and returns the object.
// NAME: Havok_Obj_Init_00ab4a70
struct S {
    short f_0;
    char f_2;
    S* Havok_FUN_00ab4a70();
};

// FUNCTION: 00ab4a70
S* S::Havok_FUN_00ab4a70()
{
    f_0 = 0xa;
    f_2 = 1;
    return this;
}
