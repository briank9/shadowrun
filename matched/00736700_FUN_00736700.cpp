// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xb8 of the object.
struct S {
    char pad_0[0xb8];
    int f_b8;
    int FUN_00736700();
};

// FUNCTION: 00736700
int S::FUN_00736700()
{
    return f_b8;
}
