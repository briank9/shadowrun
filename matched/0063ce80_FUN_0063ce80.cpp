// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xd0 of the object.
struct S {
    char pad_0[0xd0];
    int f_d0;
    int* FUN_0063ce80();
};

// FUNCTION: 0063ce80
int* S::FUN_0063ce80()
{
    return &f_d0;
}
