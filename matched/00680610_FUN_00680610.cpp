// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xec of the object.
struct S {
    char pad_0[0xec];
    int f_ec;
    int* FUN_00680610();
};

// FUNCTION: 00680610
int* S::FUN_00680610()
{
    return &f_ec;
}
