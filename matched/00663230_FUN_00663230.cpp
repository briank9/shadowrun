// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xf8 of the object.
struct S {
    char pad_0[0xf8];
    int f_f8;
    int* FUN_00663230();
};

// FUNCTION: 00663230
int* S::FUN_00663230()
{
    return &f_f8;
}
