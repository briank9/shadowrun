// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x14c of the object.
struct S {
    char pad_0[0x14c];
    int f_14c;
    int* FUN_00801470();
};

// FUNCTION: 00801470
int* S::FUN_00801470()
{
    return &f_14c;
}
