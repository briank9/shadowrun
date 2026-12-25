// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the float at offset 8 of the object.
struct S {
    char pad_0[0x8];
    float f_8;
    float FUN_0061c830();
};

// FUNCTION: 0061c830
float S::FUN_0061c830()
{
    return f_8;
}
