// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x476 of the object.
struct S {
    char pad_0[0x476];
    char f_476;
    void FUN_0072a0c0(char);
};

// FUNCTION: 0072a0c0
void S::FUN_0072a0c0(char a0)
{
    f_476 = a0;
}
