// STATUS: MATCH (automatch: template setter)
// DOES: [AI] Writes the given value to the byte at offset 0xaf of the object.
struct S {
    char pad_0[0xaf];
    char f_af;
    void FUN_008042a0(char);
};

// FUNCTION: 008042a0
void S::FUN_008042a0(char a0)
{
    f_af = a0;
}
