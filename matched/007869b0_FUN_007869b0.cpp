// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    char f_28;
    char FUN_007869b0();
};

// FUNCTION: 007869b0
char S::FUN_007869b0()
{
    return f_28;
}
