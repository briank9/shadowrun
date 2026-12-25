// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x2e0 of the object.
struct S {
    char pad_0[0x2e0];
    char f_2e0;
    char FUN_006803d0();
};

// FUNCTION: 006803d0
char S::FUN_006803d0()
{
    return f_2e0;
}
