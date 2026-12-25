// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x21c of the object.
struct S {
    char pad_0[0x21c];
    char f_21c;
    void FUN_00403230(char);
};

// FUNCTION: 00403230
void S::FUN_00403230(char a0)
{
    f_21c = a0;
}
