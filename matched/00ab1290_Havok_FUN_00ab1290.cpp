// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x00 of the object.
// NAME: Havok_SetValue_00_00ab1290
struct S {
    int f_0;
    void Havok_FUN_00ab1290(int);
};

// FUNCTION: 00ab1290
void S::Havok_FUN_00ab1290(int a0)
{
    f_0 = a0;
}
