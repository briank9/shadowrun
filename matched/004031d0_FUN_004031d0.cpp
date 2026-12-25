// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x34 of the object.
struct S {
    char pad_0[0x34];
    char f_34;
    char FUN_004031d0();
};

// FUNCTION: 004031d0
char S::FUN_004031d0()
{
    return f_34;
}
