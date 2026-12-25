// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0xc of the object.
struct S {
    char pad_0[0xc];
    char f_c;
    char FUN_005516d0();
};

// FUNCTION: 005516d0
char S::FUN_005516d0()
{
    return f_c;
}
