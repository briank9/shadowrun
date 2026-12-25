// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the float at offset 0x90 of the object.
struct S {
    char pad_0[0x90];
    float f_90;
    float FUN_00680520();
};

// FUNCTION: 00680520
float S::FUN_00680520()
{
    return f_90;
}
