// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the float at offset 0x18 of the object.
struct S {
    char pad_0[0x18];
    float f_18;
    float FUN_008540a0();
};

// FUNCTION: 008540a0
float S::FUN_008540a0()
{
    return f_18;
}
