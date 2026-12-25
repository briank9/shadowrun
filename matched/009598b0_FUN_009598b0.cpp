// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x68 of the object.
struct S {
    char pad_0[0x68];
    char f_68;
    char FUN_009598b0();
};

// FUNCTION: 009598b0
char S::FUN_009598b0()
{
    return f_68;
}
