// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x238 of the object.
struct S {
    char pad_0[0x238];
    char f_238;
    void FUN_00751860(char);
};

// FUNCTION: 00751860
void S::FUN_00751860(char a0)
{
    f_238 = a0;
}
