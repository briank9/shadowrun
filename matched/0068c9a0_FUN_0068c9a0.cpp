// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x224 of the object.
struct S {
    char pad_0[0x224];
    int f_224;
    int* FUN_0068c9a0();
};

// FUNCTION: 0068c9a0
int* S::FUN_0068c9a0()
{
    return &f_224;
}
