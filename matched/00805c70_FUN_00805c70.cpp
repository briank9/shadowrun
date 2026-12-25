// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the float at offset 0x158 of the object.
struct S {
    char pad_0[0x158];
    float f_158;
    float FUN_00805c70();
};

// FUNCTION: 00805c70
float S::FUN_00805c70()
{
    return f_158;
}
