// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the float at offset 0x464 of the object.
struct S {
    char pad_0[0x464];
    float f_464;
    float FUN_005f75a0();
};

// FUNCTION: 005f75a0
float S::FUN_005f75a0()
{
    return f_464;
}
