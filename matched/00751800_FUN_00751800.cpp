// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x1d0 of the object.
struct S {
    char pad_0[0x1d0];
    char f_1d0;
    void FUN_00751800(char);
};

// FUNCTION: 00751800
void S::FUN_00751800(char a0)
{
    f_1d0 = a0;
}
