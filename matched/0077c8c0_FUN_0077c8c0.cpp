// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 1 of the object.
struct S {
    char pad_0[0x1];
    char f_1;
    void FUN_0077c8c0(char);
};

// FUNCTION: 0077c8c0
void S::FUN_0077c8c0(char a0)
{
    f_1 = a0;
}
