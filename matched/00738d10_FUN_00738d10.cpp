// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x88 of the object.
struct S {
    char pad_0[0x88];
    int f_88;
    int FUN_00738d10();
};

// FUNCTION: 00738d10
int S::FUN_00738d10()
{
    return f_88;
}
