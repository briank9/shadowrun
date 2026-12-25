// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0xdc of the object.
struct S {
    char pad_0[0xdc];
    int f_dc;
    int FUN_00736740();
};

// FUNCTION: 00736740
int S::FUN_00736740()
{
    return f_dc;
}
