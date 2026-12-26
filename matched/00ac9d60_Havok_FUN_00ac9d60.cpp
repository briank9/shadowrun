// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x00 and returns the object.
// NAME: Havok_Obj_Clear_00ac9d60
struct S {
    char f_0;
    S* Havok_FUN_00ac9d60();
};

// FUNCTION: 00ac9d60
S* S::Havok_FUN_00ac9d60()
{
    f_0 = 0;
    return this;
}
