// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x448 of the object.
struct S {
    char pad_0[0x448];
    int f_448;
    void FUN_00727830(int);
};

// FUNCTION: 00727830
void S::FUN_00727830(int a0)
{
    f_448 = a0;
}
