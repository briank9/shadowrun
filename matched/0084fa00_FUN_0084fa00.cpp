// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x1f8 of the object.
struct S {
    char pad_0[0x1f8];
    int f_1f8;
    int* FUN_0084fa00();
};

// FUNCTION: 0084fa00
int* S::FUN_0084fa00()
{
    return &f_1f8;
}
