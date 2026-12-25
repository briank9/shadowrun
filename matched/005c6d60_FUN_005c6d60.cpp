// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 32-bit value at offset 0xf0 of the object.
struct S {
    char pad_0[0xf0];
    int f_f0;
    int FUN_005c6d60();
};

// FUNCTION: 005c6d60
int S::FUN_005c6d60()
{
    return f_f0;
}
