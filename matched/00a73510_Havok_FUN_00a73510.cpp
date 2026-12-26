// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x00 of the object.
// NAME: Havok_SetValue_00_00a73510
struct S {
    int f_0;
    void Havok_FUN_00a73510(int);
};

// FUNCTION: 00a73510
void S::Havok_FUN_00a73510(int a0)
{
    f_0 = a0;
}
