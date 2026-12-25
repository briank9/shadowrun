// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x2c of the object.
struct S {
    char pad_0[0x2c];
    int f_2c;
    int FUN_004031b0();
};

// FUNCTION: 004031b0
int S::FUN_004031b0()
{
    return f_2c;
}
