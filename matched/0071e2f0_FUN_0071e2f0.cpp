// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0xa8 of the object.
struct S {
    char pad_0[0xa8];
    float f_a8;
    float FUN_0071e2f0();
};

// FUNCTION: 0071e2f0
float S::FUN_0071e2f0()
{
    return f_a8;
}
