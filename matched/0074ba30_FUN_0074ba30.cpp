// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x1151 of the object.
struct S {
    char pad_0[0x1151];
    char f_1151;
    void FUN_0074ba30(char);
};

// FUNCTION: 0074ba30
void S::FUN_0074ba30(char a0)
{
    f_1151 = a0;
}
