// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x00 of the object.
// NAME: Havok_SetValue_00_00ab7570
struct S {
    int f_0;
    void Havok_FUN_00ab7570(int);
};

// FUNCTION: 00ab7570
void S::Havok_FUN_00ab7570(int a0)
{
    f_0 = a0;
}
