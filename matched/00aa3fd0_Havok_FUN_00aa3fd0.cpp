// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Counts up the value at +0x80 of the object.
// NAME: Havok_Value_Advance_00aa3fd0
struct S {
    char pad_0[0x80];
    int f_80;
    void Havok_FUN_00aa3fd0();
};

// FUNCTION: 00aa3fd0
void S::Havok_FUN_00aa3fd0()
{
    f_80 += 1;
}
