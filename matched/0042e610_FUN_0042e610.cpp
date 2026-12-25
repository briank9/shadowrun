// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x1ac of the object.
struct S {
    char pad_0[0x1ac];
    int f_1ac;
    int* FUN_0042e610();
};

// FUNCTION: 0042e610
int* S::FUN_0042e610()
{
    return &f_1ac;
}
