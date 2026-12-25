// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x2c of the object.
struct S {
    char pad_0[0x2c];
    int f_2c;
    int FUN_00736670();
};

// FUNCTION: 00736670
int S::FUN_00736670()
{
    return f_2c;
}
