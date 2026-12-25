// STATUS: MATCH (automatch: template setter)
// DOES: [App] Writes the given value to the byte at offset 0x20 of the object.
struct S {
    char pad_0[0x20];
    char f_20;
    void FUN_004ca4d0(char);
};

// FUNCTION: 004ca4d0
void S::FUN_004ca4d0(char a0)
{
    f_20 = a0;
}
