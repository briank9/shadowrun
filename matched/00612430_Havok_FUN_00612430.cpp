// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Writes the given value to the byte at offset 0 of the object.
struct S {
    char f_0;
    void Havok_FUN_00612430(char);
};

// FUNCTION: 00612430
void S::Havok_FUN_00612430(char a0)
{
    f_0 = a0;
}
