// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the float at offset 0x184 of the object.
struct S {
    char pad_0[0x184];
    float f_184;
    float FUN_0069eee0();
};

// FUNCTION: 0069eee0
float S::FUN_0069eee0()
{
    return f_184;
}
