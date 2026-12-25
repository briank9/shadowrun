// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x5b of the object.
struct S {
    char pad_0[0x5b];
    char f_5b;
    char FUN_00652d80();
};

// FUNCTION: 00652d80
char S::FUN_00652d80()
{
    return f_5b;
}
