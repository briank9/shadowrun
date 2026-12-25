// STATUS: MATCH (automatch: template getter2)
// DOES: [Shared] Returns the sum of the 32-bit value at offset 0x90 of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x68];
    int f_90;
    int FUN_004be720();
};

// FUNCTION: 004be720
int S::FUN_004be720()
{
    return f_90 + f_24;
}
