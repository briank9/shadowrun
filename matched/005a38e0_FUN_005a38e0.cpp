// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the float at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    float f_28;
    float FUN_005a38e0();
};

// FUNCTION: 005a38e0
float S::FUN_005a38e0()
{
    return f_28;
}
