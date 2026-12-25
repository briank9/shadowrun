// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x118 of the object.
struct S {
    char pad_0[0x118];
    int f_118;
    int* FUN_0068c940();
};

// FUNCTION: 0068c940
int* S::FUN_0068c940()
{
    return &f_118;
}
