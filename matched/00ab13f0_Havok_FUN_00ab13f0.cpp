// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Adds 16 to the value at +0x04 of the object.
// NAME: Havok_Value_Advance_00ab13f0
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00ab13f0();
};

// FUNCTION: 00ab13f0
void S::Havok_FUN_00ab13f0()
{
    f_4 += 0x10;
}
