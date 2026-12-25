// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x38 of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x10];
    int f_38;
    int FUN_00471100();
};

// FUNCTION: 00471100
int S::FUN_00471100()
{
    return f_38 + f_24;
}
