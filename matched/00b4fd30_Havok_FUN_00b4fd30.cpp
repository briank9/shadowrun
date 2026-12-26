// STATUS: MATCH (automatch: template getter2)
// DOES: [Physics] Returns the value at +0x2c of the object minus the value at +0x28.
// NAME: Havok_Get_Computed_00b4fd30
struct S {
    char pad_0[0x28];
    int f_28;
    int f_2c;
    int Havok_FUN_00b4fd30();
};

// FUNCTION: 00b4fd30
int S::Havok_FUN_00b4fd30()
{
    return f_2c - f_28;
}
