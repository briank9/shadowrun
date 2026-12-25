// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0x20 of the object.
struct S {
    char pad_0[0x20];
    float f_20;
    float FUN_0076ac90();
};

// FUNCTION: 0076ac90
float S::FUN_0076ac90()
{
    return f_20;
}
