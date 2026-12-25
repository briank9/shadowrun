// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x3cd of the object.
struct S {
    char pad_0[0x3cd];
    char f_3cd;
    void FUN_008cf000(char);
};

// FUNCTION: 008cf000
void S::FUN_008cf000(char a0)
{
    f_3cd = a0;
}
