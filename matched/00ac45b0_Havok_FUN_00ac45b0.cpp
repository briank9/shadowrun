// STATUS: MATCH (automatch: template ptrfld)
// DOES: [Physics] Returns the float at +0x14 of the object at +0x08 of the object.
// NAME: Havok_Get_Computed_00ac45b0
struct T {
    char pad_0[0x14];
    float f_14;
};

struct S {
    char pad_0[0x8];
    T* f_8;
    float Havok_FUN_00ac45b0();
};

// FUNCTION: 00ac45b0
float S::Havok_FUN_00ac45b0()
{
    return f_8->f_14;
}
