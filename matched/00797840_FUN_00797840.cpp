// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0xcf4 of the object.
struct S {
    char pad_0[0xcf4];
    char f_cf4;
    void FUN_00797840(char);
};

// FUNCTION: 00797840
void S::FUN_00797840(char a0)
{
    f_cf4 = a0;
}
