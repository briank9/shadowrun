// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 32-bit value at offset 0x33c of the object.
struct S {
    char pad_0[0x33c];
    int f_33c;
    int FUN_008119f0();
};

// FUNCTION: 008119f0
int S::FUN_008119f0()
{
    return f_33c;
}
