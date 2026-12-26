// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x3c of the object.
// NAME: Havok_SetValue_3c
struct S {
    char pad_0[0x3c];
    int f_3c;
    void Havok_FUN_00b55870(int);
};

// FUNCTION: 00b55870
void S::Havok_FUN_00b55870(int a0)
{
    f_3c = a0;
}
