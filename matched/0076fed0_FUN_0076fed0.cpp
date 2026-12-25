// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x338 of the object.
struct S {
    char pad_0[0x338];
    int f_338;
    int FUN_0076fed0();
};

// FUNCTION: 0076fed0
int S::FUN_0076fed0()
{
    return f_338;
}
