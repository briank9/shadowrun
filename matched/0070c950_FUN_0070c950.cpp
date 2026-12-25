// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xcc of the object.
struct S {
    char pad_0[0xcc];
    int f_cc;
    int FUN_0070c950();
};

// FUNCTION: 0070c950
int S::FUN_0070c950()
{
    return f_cc;
}
