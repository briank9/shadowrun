// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xd8 of the object.
struct S {
    char pad_0[0xd8];
    int f_d8;
    int* FUN_0068cc80();
};

// FUNCTION: 0068cc80
int* S::FUN_0068cc80()
{
    return &f_d8;
}
