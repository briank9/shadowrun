// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x04 of the object.
// NAME: Havok_SetValue_04_00b5d910
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00b5d910(int);
};

// FUNCTION: 00b5d910
void S::Havok_FUN_00b5d910(int a0)
{
    f_4 = a0;
}
