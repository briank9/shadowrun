// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x04 of the object.
// NAME: Havok_SetValue_04_00a89690
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00a89690(int);
};

// FUNCTION: 00a89690
void S::Havok_FUN_00a89690(int a0)
{
    f_4 = a0;
}
