// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xe4 of the object.
struct S {
    char pad_0[0xe4];
    int f_e4;
    int* FUN_0072a110();
};

// FUNCTION: 0072a110
int* S::FUN_0072a110()
{
    return &f_e4;
}
