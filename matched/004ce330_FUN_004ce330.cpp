// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x178 of the object.
struct S {
    char pad_0[0x178];
    int f_178;
    int FUN_004ce330();
};

// FUNCTION: 004ce330
int S::FUN_004ce330()
{
    return f_178;
}
