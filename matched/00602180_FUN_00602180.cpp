// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the float at offset 4 of the object.
struct S {
    char pad_0[0x4];
    float f_4;
    float FUN_00602180();
};

// FUNCTION: 00602180
float S::FUN_00602180()
{
    return f_4;
}
