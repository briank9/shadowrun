// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x54 of the object.
struct S {
    char pad_0[0x54];
    int f_54;
    int FUN_0060e4f0();
};

// FUNCTION: 0060e4f0
int S::FUN_0060e4f0()
{
    return f_54;
}
