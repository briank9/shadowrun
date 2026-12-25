// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x518 of the object.
struct S {
    char pad_0[0x518];
    int f_518;
    int FUN_0063c600();
};

// FUNCTION: 0063c600
int S::FUN_0063c600()
{
    return f_518;
}
