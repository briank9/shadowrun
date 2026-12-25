// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x330 of the object.
struct S {
    char pad_0[0x330];
    int f_330;
    int FUN_0076fec0();
};

// FUNCTION: 0076fec0
int S::FUN_0076fec0()
{
    return f_330;
}
