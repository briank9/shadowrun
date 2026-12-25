// STATUS: MATCH (automatch: template setter)
// DOES: [Weapons] Writes the given value to the byte at offset 0x20a of the object.
struct S {
    char pad_0[0x20a];
    char f_20a;
    void FUN_00888470(char);
};

// FUNCTION: 00888470
void S::FUN_00888470(char a0)
{
    f_20a = a0;
}
