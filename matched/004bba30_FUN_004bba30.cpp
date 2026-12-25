// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0xac of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x84];
    int f_ac;
    int FUN_004bba30();
};

// FUNCTION: 004bba30
int S::FUN_004bba30()
{
    return f_ac + f_24;
}
