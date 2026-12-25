// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the float at offset 0xdc of the object.
struct S {
    char pad_0[0xdc];
    float f_dc;
    float FUN_006592e0();
};

// FUNCTION: 006592e0
float S::FUN_006592e0()
{
    return f_dc;
}
