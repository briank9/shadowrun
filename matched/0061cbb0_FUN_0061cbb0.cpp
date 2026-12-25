// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x23c of the object.
struct S {
    char pad_0[0x23c];
    int f_23c;
    int FUN_0061cbb0();
};

// FUNCTION: 0061cbb0
int S::FUN_0061cbb0()
{
    return f_23c;
}
