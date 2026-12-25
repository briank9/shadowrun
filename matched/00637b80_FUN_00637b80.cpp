// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xc0 of the object.
struct S {
    char pad_0[0xc0];
    int f_c0;
    int FUN_00637b80();
};

// FUNCTION: 00637b80
int S::FUN_00637b80()
{
    return f_c0;
}
