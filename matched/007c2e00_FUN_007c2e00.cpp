// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0x1e4 of the object.
struct S {
    char pad_0[0x1e4];
    float f_1e4;
    float FUN_007c2e00();
};

// FUNCTION: 007c2e00
float S::FUN_007c2e00()
{
    return f_1e4;
}
