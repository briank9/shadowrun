// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x40 of the object.
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_0072c3e0();
};

// FUNCTION: 0072c3e0
int* S::FUN_0072c3e0()
{
    return &f_40;
}
