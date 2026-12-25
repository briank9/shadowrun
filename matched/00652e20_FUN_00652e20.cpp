// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x78 of the object.
struct S {
    char pad_0[0x78];
    int f_78;
    int FUN_00652e20();
};

// FUNCTION: 00652e20
int S::FUN_00652e20()
{
    return f_78;
}
