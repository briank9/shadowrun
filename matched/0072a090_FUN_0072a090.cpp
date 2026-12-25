// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x473 of the object.
struct S {
    char pad_0[0x473];
    char f_473;
    void FUN_0072a090(char);
};

// FUNCTION: 0072a090
void S::FUN_0072a090(char a0)
{
    f_473 = a0;
}
