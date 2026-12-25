// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0xbdc of the object.
struct S {
    char pad_0[0xbdc];
    char f_bdc;
    void FUN_008f0f10(char);
};

// FUNCTION: 008f0f10
void S::FUN_008f0f10(char a0)
{
    f_bdc = a0;
}
