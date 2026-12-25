// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xec of the object.
struct S {
    char pad_0[0xec];
    int f_ec;
    int* FUN_0068cc20();
};

// FUNCTION: 0068cc20
int* S::FUN_0068cc20()
{
    return &f_ec;
}
