// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Writes the given value to the byte at offset 4 of the object.
struct S {
    char pad_0[0x4];
    char f_4;
    void FUN_004f5d80(char);
};

// FUNCTION: 004f5d80
void S::FUN_004f5d80(char a0)
{
    f_4 = a0;
}
