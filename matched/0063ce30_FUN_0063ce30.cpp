// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the float at offset 0x148 of the object.
struct S {
    char pad_0[0x148];
    float f_148;
    float FUN_0063ce30();
};

// FUNCTION: 0063ce30
float S::FUN_0063ce30()
{
    return f_148;
}
