// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x471 of the object.
struct S {
    char pad_0[0x471];
    char f_471;
    void FUN_0072a070(char);
};

// FUNCTION: 0072a070
void S::FUN_0072a070(char a0)
{
    f_471 = a0;
}
