// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0xd0 of the object.
struct S {
    char pad_0[0xd0];
    float f_d0;
    float FUN_006a4a00();
};

// FUNCTION: 006a4a00
float S::FUN_006a4a00()
{
    return f_d0;
}
