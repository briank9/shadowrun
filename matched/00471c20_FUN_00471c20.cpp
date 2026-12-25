// STATUS: MATCH (automatch: template getter2)
// DOES: [Shared] Returns the difference between the 32-bit value at offset 0x10 of the object and the 32-bit value at offset 0xc of the object.
struct S {
    char pad_0[0xc];
    int f_c;
    int f_10;
    int FUN_00471c20();
};

// FUNCTION: 00471c20
int S::FUN_00471c20()
{
    return f_10 - f_c;
}
