// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the float at offset 8 of the object.
struct S {
    char pad_0[0x8];
    float f_8;
    float FUN_00547e10();
};

// FUNCTION: 00547e10
float S::FUN_00547e10()
{
    return f_8;
}
