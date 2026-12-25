// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xd4 of the object.
struct S {
    char pad_0[0xd4];
    int f_d4;
    int FUN_00736720();
};

// FUNCTION: 00736720
int S::FUN_00736720()
{
    return f_d4;
}
