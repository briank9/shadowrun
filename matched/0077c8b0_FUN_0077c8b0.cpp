// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 2 of the object.
struct S {
    char pad_0[0x2];
    char f_2;
    void FUN_0077c8b0(char);
};

// FUNCTION: 0077c8b0
void S::FUN_0077c8b0(char a0)
{
    f_2 = a0;
}
