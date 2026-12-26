// STATUS: MATCH (automatch: template getter2)
// DOES: [Physics] Returns the value at +0x28 of the object minus the value at +0x24.
// NAME: Havok_Get_Computed_00b4fd20
struct S {
    char pad_0[0x24];
    int f_24;
    int f_28;
    int Havok_FUN_00b4fd20();
};

// FUNCTION: 00b4fd20
int S::Havok_FUN_00b4fd20()
{
    return f_28 - f_24;
}
