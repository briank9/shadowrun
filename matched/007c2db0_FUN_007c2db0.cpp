// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x68 of the object.
struct S {
    char pad_0[0x68];
    char f_68;
    char FUN_007c2db0();
};

// FUNCTION: 007c2db0
char S::FUN_007c2db0()
{
    return f_68;
}
