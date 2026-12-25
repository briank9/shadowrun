// STATUS: MATCH (automatch: template setter)
// DOES: [Network] Writes the given value to the byte at offset 0x151 of the object.
struct S {
    char pad_0[0x151];
    char f_151;
    void FUN_0068cc60(char);
};

// FUNCTION: 0068cc60
void S::FUN_0068cc60(char a0)
{
    f_151 = a0;
}
