// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x00 of the object.
// NAME: Havok_SetValue_00_00a73530
struct S {
    int f_0;
    void Havok_FUN_00a73530(int);
};

// FUNCTION: 00a73530
void S::Havok_FUN_00a73530(int a0)
{
    f_0 = a0;
}
