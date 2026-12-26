// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x00 of the object.
// NAME: Havok_SetValue_00_00ab12c0
struct S {
    int f_0;
    void Havok_FUN_00ab12c0(int);
};

// FUNCTION: 00ab12c0
void S::Havok_FUN_00ab12c0(int a0)
{
    f_0 = a0;
}
