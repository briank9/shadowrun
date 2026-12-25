// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x340 of the object.
struct S {
    char pad_0[0x340];
    int f_340;
    int FUN_0076fcf0();
};

// FUNCTION: 0076fcf0
int S::FUN_0076fcf0()
{
    return f_340;
}
