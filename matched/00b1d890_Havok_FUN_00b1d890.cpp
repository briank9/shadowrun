// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x04 of the object.
// NAME: Havok_SetValue_04_00b1d890
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00b1d890(int);
};

// FUNCTION: 00b1d890
void S::Havok_FUN_00b1d890(int a0)
{
    f_4 = a0;
}
