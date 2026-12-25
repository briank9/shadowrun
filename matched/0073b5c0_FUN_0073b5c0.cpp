// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x36 of the object.
struct S {
    char pad_0[0x36];
    char f_36;
    void FUN_0073b5c0(char);
};

// FUNCTION: 0073b5c0
void S::FUN_0073b5c0(char a0)
{
    f_36 = a0;
}
