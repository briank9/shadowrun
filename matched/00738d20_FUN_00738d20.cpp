// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x90 of the object.
struct S {
    char pad_0[0x90];
    int f_90;
    int FUN_00738d20();
};

// FUNCTION: 00738d20
int S::FUN_00738d20()
{
    return f_90;
}
