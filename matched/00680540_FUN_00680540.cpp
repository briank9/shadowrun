// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xa0 of the object.
struct S {
    char pad_0[0xa0];
    int f_a0;
    int FUN_00680540();
};

// FUNCTION: 00680540
int S::FUN_00680540()
{
    return f_a0;
}
