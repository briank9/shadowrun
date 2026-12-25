// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0x188 of the object.
struct S {
    char pad_0[0x188];
    float f_188;
    float FUN_008f07b0();
};

// FUNCTION: 008f07b0
float S::FUN_008f07b0()
{
    return f_188;
}
