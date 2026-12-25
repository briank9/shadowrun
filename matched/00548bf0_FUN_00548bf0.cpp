// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xa8 of the object.
struct S {
    char pad_0[0xa8];
    int f_a8;
    int* FUN_00548bf0();
};

// FUNCTION: 00548bf0
int* S::FUN_00548bf0()
{
    return &f_a8;
}
