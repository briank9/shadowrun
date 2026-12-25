// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x58 of the object.
struct S {
    char pad_0[0x58];
    int f_58;
    int FUN_0040dce0();
};

// FUNCTION: 0040dce0
int S::FUN_0040dce0()
{
    return f_58;
}
