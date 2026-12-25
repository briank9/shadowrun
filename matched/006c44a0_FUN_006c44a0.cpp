// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0xf4 of the object.
struct S {
    char pad_0[0xf4];
    int f_f4;
    int FUN_006c44a0();
};

// FUNCTION: 006c44a0
int S::FUN_006c44a0()
{
    return f_f4;
}
