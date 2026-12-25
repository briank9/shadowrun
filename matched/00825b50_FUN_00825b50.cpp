// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x349 of the object.
struct S {
    char pad_0[0x349];
    char f_349;
    void FUN_00825b50(char);
};

// FUNCTION: 00825b50
void S::FUN_00825b50(char a0)
{
    f_349 = a0;
}
