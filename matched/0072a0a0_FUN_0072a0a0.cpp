// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x474 of the object.
struct S {
    char pad_0[0x474];
    char f_474;
    void FUN_0072a0a0(char);
};

// FUNCTION: 0072a0a0
void S::FUN_0072a0a0(char a0)
{
    f_474 = a0;
}
