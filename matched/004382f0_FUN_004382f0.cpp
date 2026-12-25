// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x44 of the object.
struct S {
    char pad_0[0x44];
    int f_44;
    int FUN_004382f0();
};

// FUNCTION: 004382f0
int S::FUN_004382f0()
{
    return f_44;
}
