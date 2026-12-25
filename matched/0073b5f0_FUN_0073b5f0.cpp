// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x39 of the object.
struct S {
    char pad_0[0x39];
    char f_39;
    void FUN_0073b5f0(char);
};

// FUNCTION: 0073b5f0
void S::FUN_0073b5f0(char a0)
{
    f_39 = a0;
}
