// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 32-bit value at offset 0x208 of the object.
struct S {
    char pad_0[0x208];
    int f_208;
    int FUN_0084cc90();
};

// FUNCTION: 0084cc90
int S::FUN_0084cc90()
{
    return f_208;
}
