// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xc8 of the object.
struct S {
    char pad_0[0xc8];
    int f_c8;
    int FUN_00432600();
};

// FUNCTION: 00432600
int S::FUN_00432600()
{
    return f_c8;
}
