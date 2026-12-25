// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Writes the given value to the byte at offset 0 of the object.
struct S {
    char f_0;
    void FUN_0077c8a0(char);
};

// FUNCTION: 0077c8a0
void S::FUN_0077c8a0(char a0)
{
    f_0 = a0;
}
