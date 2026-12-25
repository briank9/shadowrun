// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xbc of the object.
struct S {
    char pad_0[0xbc];
    int f_bc;
    int FUN_006805a0();
};

// FUNCTION: 006805a0
int S::FUN_006805a0()
{
    return f_bc;
}
