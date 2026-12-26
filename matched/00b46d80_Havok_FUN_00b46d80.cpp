// STATUS: MATCH (automatch: template getter2)
// DOES: [Animation] Returns the value at +0x24 of the object minus the value at +0x20.
// NAME: Havok_Get_Computed_00b46d80
struct S {
    char pad_0[0x20];
    int f_20;
    int f_24;
    int Havok_FUN_00b46d80();
};

// FUNCTION: 00b46d80
int S::Havok_FUN_00b46d80()
{
    return f_24 - f_20;
}
