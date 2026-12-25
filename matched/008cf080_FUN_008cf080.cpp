// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x3fc of the object.
struct S {
    char pad_0[0x3fc];
    char f_3fc;
    void FUN_008cf080(char);
};

// FUNCTION: 008cf080
void S::FUN_008cf080(char a0)
{
    f_3fc = a0;
}
