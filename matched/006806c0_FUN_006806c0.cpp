// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xb08 of the object.
struct S {
    char pad_0[0xb08];
    int f_b08;
    int FUN_006806c0();
};

// FUNCTION: 006806c0
int S::FUN_006806c0()
{
    return f_b08;
}
