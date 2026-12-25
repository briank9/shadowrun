// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x475 of the object.
struct S {
    char pad_0[0x475];
    char f_475;
    void FUN_0072a0b0(char);
};

// FUNCTION: 0072a0b0
void S::FUN_0072a0b0(char a0)
{
    f_475 = a0;
}
