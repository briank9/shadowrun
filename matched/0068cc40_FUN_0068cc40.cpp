// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xd4 of the object.
struct S {
    char pad_0[0xd4];
    int f_d4;
    int* FUN_0068cc40();
};

// FUNCTION: 0068cc40
int* S::FUN_0068cc40()
{
    return &f_d4;
}
