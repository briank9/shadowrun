// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x10 of the object.
struct S {
    char pad_0[0x10];
    char f_10;
    char FUN_0074bea0();
};

// FUNCTION: 0074bea0
char S::FUN_0074bea0()
{
    return f_10;
}
