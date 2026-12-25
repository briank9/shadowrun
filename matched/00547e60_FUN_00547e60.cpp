// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x150 of the object.
struct S {
    char pad_0[0x150];
    int f_150;
    int FUN_00547e60();
};

// FUNCTION: 00547e60
int S::FUN_00547e60()
{
    return f_150;
}
