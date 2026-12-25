// STATUS: MATCH (automatch: template getter)
// DOES: [Rendering] Returns the 32-bit value at offset 0x138 of the object.
struct S {
    char pad_0[0x138];
    int f_138;
    int FUN_004d3400();
};

// FUNCTION: 004d3400
int S::FUN_004d3400()
{
    return f_138;
}
