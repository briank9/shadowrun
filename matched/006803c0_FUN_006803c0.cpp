// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0xd8 of the object.
struct S {
    char pad_0[0xd8];
    char f_d8;
    char FUN_006803c0();
};

// FUNCTION: 006803c0
char S::FUN_006803c0()
{
    return f_d8;
}
