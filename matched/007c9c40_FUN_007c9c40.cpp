// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x2ac of the object.
struct S {
    char pad_0[0x2ac];
    int f_2ac;
    int FUN_007c9c40();
};

// FUNCTION: 007c9c40
int S::FUN_007c9c40()
{
    return f_2ac;
}
