// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x1f0 of the object.
struct S {
    char pad_0[0x1f0];
    char f_1f0;
    void FUN_0072c440(char);
};

// FUNCTION: 0072c440
void S::FUN_0072c440(char a0)
{
    f_1f0 = a0;
}
