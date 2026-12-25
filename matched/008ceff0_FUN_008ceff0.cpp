// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x3cc of the object.
struct S {
    char pad_0[0x3cc];
    char f_3cc;
    void FUN_008ceff0(char);
};

// FUNCTION: 008ceff0
void S::FUN_008ceff0(char a0)
{
    f_3cc = a0;
}
