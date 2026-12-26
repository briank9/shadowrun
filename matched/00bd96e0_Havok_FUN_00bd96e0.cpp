// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Animation] Returns whether the value at +0x00 of the object differs from -47.
// NAME: Havok_Check_Field_00bd96e0
struct S {
    int f_0;
    bool Havok_FUN_00bd96e0();
};

// FUNCTION: 00bd96e0
bool S::Havok_FUN_00bd96e0()
{
    return f_0 != -0x2f;
}
