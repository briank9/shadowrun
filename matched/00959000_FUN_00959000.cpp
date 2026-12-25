// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the float at offset 0x484 of the object.
struct S {
    char pad_0[0x484];
    float f_484;
    float FUN_00959000();
};

// FUNCTION: 00959000
float S::FUN_00959000()
{
    return f_484;
}
