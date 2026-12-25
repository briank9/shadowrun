// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x170 of the object.
struct S {
    char pad_0[0x170];
    int f_170;
    int* FUN_005a93c0();
};

// FUNCTION: 005a93c0
int* S::FUN_005a93c0()
{
    return &f_170;
}
