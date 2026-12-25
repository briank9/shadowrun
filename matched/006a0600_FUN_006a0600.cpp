// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xd8 of the object.
struct S {
    char pad_0[0xd8];
    int f_d8;
    int* FUN_006a0600();
};

// FUNCTION: 006a0600
int* S::FUN_006a0600()
{
    return &f_d8;
}
