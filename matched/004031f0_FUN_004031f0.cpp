// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x3a of the object.
struct S {
    char pad_0[0x3a];
    char f_3a;
    char FUN_004031f0();
};

// FUNCTION: 004031f0
char S::FUN_004031f0()
{
    return f_3a;
}
