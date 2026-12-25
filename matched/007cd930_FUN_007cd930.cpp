// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x5a of the object.
struct S {
    char pad_0[0x5a];
    char f_5a;
    char FUN_007cd930();
};

// FUNCTION: 007cd930
char S::FUN_007cd930()
{
    return f_5a;
}
