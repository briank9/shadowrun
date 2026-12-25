// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x40 of the object.
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_004ce140();
};

// FUNCTION: 004ce140
int* S::FUN_004ce140()
{
    return &f_40;
}
