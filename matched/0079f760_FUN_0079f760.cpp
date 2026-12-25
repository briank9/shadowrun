// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x2c1 of the object.
struct S {
    char pad_0[0x2c1];
    char f_2c1;
    void FUN_0079f760(char);
};

// FUNCTION: 0079f760
void S::FUN_0079f760(char a0)
{
    f_2c1 = a0;
}
