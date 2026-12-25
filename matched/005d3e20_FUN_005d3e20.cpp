// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the float at offset 0xf0 of the object.
struct S {
    char pad_0[0xf0];
    float f_f0;
    float FUN_005d3e20();
};

// FUNCTION: 005d3e20
float S::FUN_005d3e20()
{
    return f_f0;
}
