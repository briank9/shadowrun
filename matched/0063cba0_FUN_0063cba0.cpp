// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x10 of the object.
struct S {
    char pad_0[0x10];
    char f_10;
    char FUN_0063cba0();
};

// FUNCTION: 0063cba0
char S::FUN_0063cba0()
{
    return f_10;
}
