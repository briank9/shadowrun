// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x3e9 of the object.
struct S {
    char pad_0[0x3e9];
    char f_3e9;
    void FUN_008cf060(char);
};

// FUNCTION: 008cf060
void S::FUN_008cf060(char a0)
{
    f_3e9 = a0;
}
