// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Counts up the value at +0x84 of the object.
// NAME: Havok_Value_Advance_00ac45c0
struct S {
    char pad_0[0x84];
    int f_84;
    void Havok_FUN_00ac45c0();
};

// FUNCTION: 00ac45c0
void S::Havok_FUN_00ac45c0()
{
    f_84 += 1;
}
