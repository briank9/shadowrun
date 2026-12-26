// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x00 of the object.
// NAME: Havok_SetValue_00_00a76580
struct S {
    int f_0;
    void Havok_FUN_00a76580(int);
};

// FUNCTION: 00a76580
void S::Havok_FUN_00a76580(int a0)
{
    f_0 = a0;
}
