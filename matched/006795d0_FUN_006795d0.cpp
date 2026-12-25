// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xb8 of the object.
struct S {
    char pad_0[0xb8];
    int f_b8;
    int FUN_006795d0();
};

// FUNCTION: 006795d0
int S::FUN_006795d0()
{
    return f_b8;
}
