// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xd0 of the object.
struct S {
    char pad_0[0xd0];
    int f_d0;
    int FUN_00736710();
};

// FUNCTION: 00736710
int S::FUN_00736710()
{
    return f_d0;
}
