// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Counts up the value at +0x14 of the object.
// NAME: Havok_Value_Advance_00a49860
struct S {
    char pad_0[0x14];
    int f_14;
    void Havok_FUN_00a49860();
};

// FUNCTION: 00a49860
void S::Havok_FUN_00a49860()
{
    f_14 += 1;
}
