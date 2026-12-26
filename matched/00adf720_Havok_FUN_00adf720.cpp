// STATUS: MATCH (automatch: template getter2)
// DOES: [Physics] Returns the value at +0x04 of the object plus the value at +0x00.
// NAME: Havok_Get_Computed_00adf720
struct S {
    int f_0;
    int f_4;
    int Havok_FUN_00adf720();
};

// FUNCTION: 00adf720
int S::Havok_FUN_00adf720()
{
    return f_4 + f_0;
}
