// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x5b of the object.
struct S {
    char pad_0[0x5b];
    char f_5b;
    char FUN_0051dcf0();
};

// FUNCTION: 0051dcf0
char S::FUN_0051dcf0()
{
    return f_5b;
}
