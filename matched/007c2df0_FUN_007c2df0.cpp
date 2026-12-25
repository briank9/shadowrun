// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x1e0 of the object.
struct S {
    char pad_0[0x1e0];
    int f_1e0;
    int FUN_007c2df0();
};

// FUNCTION: 007c2df0
int S::FUN_007c2df0()
{
    return f_1e0;
}
