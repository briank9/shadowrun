// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x74 of the object.
struct S {
    char pad_0[0x74];
    int f_74;
    int FUN_00985660();
};

// FUNCTION: 00985660
int S::FUN_00985660()
{
    return f_74;
}
