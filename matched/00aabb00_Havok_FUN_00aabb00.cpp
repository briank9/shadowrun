// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 20 and returns the object.
// NAME: Havok_Obj_Init_00aabb00
struct S {
    char f_0;
    S* Havok_FUN_00aabb00();
};

// FUNCTION: 00aabb00
S* S::Havok_FUN_00aabb00()
{
    f_0 = 20;
    return this;
}
