// STATUS: MATCH (automatch: template setter)
// DOES: [AI] Writes the given value to the byte at offset 0x2e7 of the object.
struct S {
    char pad_0[0x2e7];
    char f_2e7;
    void FUN_0089e760(char);
};

// FUNCTION: 0089e760
void S::FUN_0089e760(char a0)
{
    f_2e7 = a0;
}
