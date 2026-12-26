// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x20 of the object.
// NAME: Havok_SetValue_20
struct S {
    char pad_0[0x20];
    int f_20;
    void Havok_FUN_00b64c90(int);
};

// FUNCTION: 00b64c90
void S::Havok_FUN_00b64c90(int a0)
{
    f_20 = a0;
}
