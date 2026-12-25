// STATUS: MATCH (automatch: template setter)
// DOES: [AI] Writes the given value to the byte at offset 0x561 of the object.
struct S {
    char pad_0[0x561];
    char f_561;
    void FUN_00848170(char);
};

// FUNCTION: 00848170
void S::FUN_00848170(char a0)
{
    f_561 = a0;
}
