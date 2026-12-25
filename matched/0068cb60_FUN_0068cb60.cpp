// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x64 of the object.
struct S {
    char pad_0[0x64];
    int f_64;
    int* FUN_0068cb60();
};

// FUNCTION: 0068cb60
int* S::FUN_0068cb60()
{
    return &f_64;
}
