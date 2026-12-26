// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Physics] Returns whether the value at +0x00 of the object equals 15.
// NAME: Havok_Check_Field_00a632c0
struct S {
    int f_0;
    bool Havok_FUN_00a632c0();
};

// FUNCTION: 00a632c0
bool S::Havok_FUN_00a632c0()
{
    return f_0 == 0xf;
}
