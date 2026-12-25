// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x59 of the object.
struct S {
    char pad_0[0x59];
    char f_59;
    void FUN_0063c4c0(char);
};

// FUNCTION: 0063c4c0
void S::FUN_0063c4c0(char a0)
{
    f_59 = a0;
}
