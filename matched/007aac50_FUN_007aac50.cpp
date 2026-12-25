// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0x48 of the object.
struct S {
    char pad_0[0x48];
    float f_48;
    float FUN_007aac50();
};

// FUNCTION: 007aac50
float S::FUN_007aac50()
{
    return f_48;
}
