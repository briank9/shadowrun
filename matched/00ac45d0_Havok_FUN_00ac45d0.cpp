// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Counts down the value at +0x84 of the object.
// NAME: Havok_Value_Advance_00ac45d0
struct S {
    char pad_0[0x84];
    int f_84;
    void Havok_FUN_00ac45d0();
};

// FUNCTION: 00ac45d0
void S::Havok_FUN_00ac45d0()
{
    f_84 += -0x1;
}
