// STATUS: MATCH (automatch: template setter)
// DOES: [Weapons] Writes the given value to the byte at offset 0x9f of the object.
struct S {
    char pad_0[0x9f];
    char f_9f;
    void FUN_00888510(char);
};

// FUNCTION: 00888510
void S::FUN_00888510(char a0)
{
    f_9f = a0;
}
