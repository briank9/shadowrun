// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 31 and returns the object.
// NAME: Havok_Obj_Init_00aabb10
struct S {
    char f_0;
    S* Havok_FUN_00aabb10();
};

// FUNCTION: 00aabb10
S* S::Havok_FUN_00aabb10()
{
    f_0 = 31;
    return this;
}
