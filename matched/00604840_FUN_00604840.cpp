// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the float at offset 0x6c of the object.
struct S {
    char pad_0[0x6c];
    float f_6c;
    float FUN_00604840();
};

// FUNCTION: 00604840
float S::FUN_00604840()
{
    return f_6c;
}
