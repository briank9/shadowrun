// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0xcf3 of the object.
struct S {
    char pad_0[0xcf3];
    char f_cf3;
    void FUN_00797830(char);
};

// FUNCTION: 00797830
void S::FUN_00797830(char a0)
{
    f_cf3 = a0;
}
