// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x144 of the object.
struct S {
    char pad_0[0x144];
    int f_144;
    int FUN_0063cdd0();
};

// FUNCTION: 0063cdd0
int S::FUN_0063cdd0()
{
    return f_144;
}
