// STATUS: MATCH (automatch: template setter)
// DOES: [Network] Writes the given value to the byte at offset 0xfa8 of the object.
struct S {
    char pad_0[0xfa8];
    char f_fa8;
    void FUN_0097d420(char);
};

// FUNCTION: 0097d420
void S::FUN_0097d420(char a0)
{
    f_fa8 = a0;
}
