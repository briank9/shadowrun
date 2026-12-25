// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x54 of the object.
struct S {
    char pad_0[0x54];
    int f_54;
    int FUN_004e61e0();
};

// FUNCTION: 004e61e0
int S::FUN_004e61e0()
{
    return f_54;
}
