// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x6f8 of the object.
struct S {
    char pad_0[0x6f8];
    int f_6f8;
    int FUN_0063c740();
};

// FUNCTION: 0063c740
int S::FUN_0063c740()
{
    return f_6f8;
}
