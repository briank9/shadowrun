// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0x1dc of the object.
struct S {
    char pad_0[0x1dc];
    float f_1dc;
    float FUN_007c2de0();
};

// FUNCTION: 007c2de0
float S::FUN_007c2de0()
{
    return f_1dc;
}
