// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the float at offset 4 of the object.
struct S {
    char pad_0[0x4];
    float f_4;
    float FUN_0061c820();
};

// FUNCTION: 0061c820
float S::FUN_0061c820()
{
    return f_4;
}
