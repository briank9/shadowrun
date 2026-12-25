// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the float at offset 4 of the object.
struct S {
    char pad_0[0x4];
    float f_4;
    float FUN_005e9f80();
};

// FUNCTION: 005e9f80
float S::FUN_005e9f80()
{
    return f_4;
}
