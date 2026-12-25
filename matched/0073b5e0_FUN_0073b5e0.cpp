// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Writes the given value to the byte at offset 0x38 of the object.
struct S {
    char pad_0[0x38];
    char f_38;
    void FUN_0073b5e0(char);
};

// FUNCTION: 0073b5e0
void S::FUN_0073b5e0(char a0)
{
    f_38 = a0;
}
