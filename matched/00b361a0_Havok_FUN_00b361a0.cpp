// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Subtracts 112 from the value at +0x40 of the object.
// NAME: Havok_Value_Advance_00b361a0
struct S {
    char pad_0[0x40];
    int f_40;
    void Havok_FUN_00b361a0();
};

// FUNCTION: 00b361a0
void S::Havok_FUN_00b361a0()
{
    f_40 += -0x70;
}
