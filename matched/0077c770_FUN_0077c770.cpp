// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x4e0 of the object.
struct S {
    char pad_0[0x4e0];
    char f_4e0;
    void FUN_0077c770(char);
};

// FUNCTION: 0077c770
void S::FUN_0077c770(char a0)
{
    f_4e0 = a0;
}
