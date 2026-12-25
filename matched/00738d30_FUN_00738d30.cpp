// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x60 of the object.
struct S {
    char pad_0[0x60];
    int f_60;
    int FUN_00738d30();
};

// FUNCTION: 00738d30
int S::FUN_00738d30()
{
    return f_60;
}
