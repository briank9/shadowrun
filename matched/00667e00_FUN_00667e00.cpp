// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x1a0 of the object.
struct S {
    char pad_0[0x1a0];
    int f_1a0;
    int FUN_00667e00();
};

// FUNCTION: 00667e00
int S::FUN_00667e00()
{
    return f_1a0;
}
