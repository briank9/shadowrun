// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the float at offset 0x4c of the object.
struct S {
    char pad_0[0x4c];
    float f_4c;
    float FUN_005b2c90();
};

// FUNCTION: 005b2c90
float S::FUN_005b2c90()
{
    return f_4c;
}
