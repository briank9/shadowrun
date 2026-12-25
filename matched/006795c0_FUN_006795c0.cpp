// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xb4 of the object.
struct S {
    char pad_0[0xb4];
    int f_b4;
    int FUN_006795c0();
};

// FUNCTION: 006795c0
int S::FUN_006795c0()
{
    return f_b4;
}
