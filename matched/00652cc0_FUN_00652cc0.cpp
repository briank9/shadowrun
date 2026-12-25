// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Writes the given value to the byte at offset 0 of the object.
struct S {
    char f_0;
    void FUN_00652cc0(char);
};

// FUNCTION: 00652cc0
void S::FUN_00652cc0(char a0)
{
    f_0 = a0;
}
