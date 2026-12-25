// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0xbc0 of the object.
struct S {
    char pad_0[0xbc0];
    int f_bc0;
    int FUN_008eb120();
};

// FUNCTION: 008eb120
int S::FUN_008eb120()
{
    return f_bc0;
}
