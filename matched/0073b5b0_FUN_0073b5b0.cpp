// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Writes the given value to the byte at offset 0x34 of the object.
struct S {
    char pad_0[0x34];
    char f_34;
    void FUN_0073b5b0(char);
};

// FUNCTION: 0073b5b0
void S::FUN_0073b5b0(char a0)
{
    f_34 = a0;
}
