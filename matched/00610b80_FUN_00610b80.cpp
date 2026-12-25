// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Writes the given value to the byte at offset 0x1e of the object.
struct S {
    char pad_0[0x1e];
    char f_1e;
    void FUN_00610b80(char);
};

// FUNCTION: 00610b80
void S::FUN_00610b80(char a0)
{
    f_1e = a0;
}
