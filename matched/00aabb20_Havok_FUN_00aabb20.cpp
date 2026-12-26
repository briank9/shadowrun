// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 34 and returns the object.
// NAME: Havok_Obj_Init_00aabb20
struct S {
    char f_0;
    S* Havok_FUN_00aabb20();
};

// FUNCTION: 00aabb20
S* S::Havok_FUN_00aabb20()
{
    f_0 = 34;
    return this;
}
