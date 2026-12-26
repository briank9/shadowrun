// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 14, sets +0x02 to 1 and returns the object.
// NAME: Havok_Obj_Init_00abac10
struct S {
    short f_0;
    char f_2;
    S* Havok_FUN_00abac10();
};

// FUNCTION: 00abac10
S* S::Havok_FUN_00abac10()
{
    f_0 = 0xe;
    f_2 = 1;
    return this;
}
