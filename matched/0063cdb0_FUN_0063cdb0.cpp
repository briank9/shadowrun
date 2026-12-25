// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x128 of the object.
struct S {
    char pad_0[0x128];
    int f_128;
    int FUN_0063cdb0();
};

// FUNCTION: 0063cdb0
int S::FUN_0063cdb0()
{
    return f_128;
}
