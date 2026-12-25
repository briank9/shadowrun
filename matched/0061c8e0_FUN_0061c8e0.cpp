// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0xbc of the object.
struct S {
    char pad_0[0xbc];
    float f_bc;
    float FUN_0061c8e0();
};

// FUNCTION: 0061c8e0
float S::FUN_0061c8e0()
{
    return f_bc;
}
