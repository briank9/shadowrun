// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xb8 of the object.
struct S {
    char pad_0[0xb8];
    int f_b8;
    int FUN_0068ca90();
};

// FUNCTION: 0068ca90
int S::FUN_0068ca90()
{
    return f_b8;
}
