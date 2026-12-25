// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the float at offset 0x460 of the object.
struct S {
    char pad_0[0x460];
    float f_460;
    float FUN_00770aa0();
};

// FUNCTION: 00770aa0
float S::FUN_00770aa0()
{
    return f_460;
}
