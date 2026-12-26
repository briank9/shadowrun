// STATUS: MATCH (automatch: template getter2)
// DOES: [Animation] Returns the value at +0x14 of the object at +0x18 of the object.
// NAME: Havok_Get_Computed_00b46e90
struct T;
struct S {
    char pad_0[0x18];
    T* f_18;
    int Havok_FUN_00b46e90();
};
struct T {
    char pad_0[0x14];
    int f_14;
};

// FUNCTION: 00b46e90
int S::Havok_FUN_00b46e90()
{
    return f_18->f_14;
}
