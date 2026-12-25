// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x1b8 of the object.
struct S {
    char pad_0[0x1b8];
    int f_1b8;
    int* FUN_0069b7d0();
};

// FUNCTION: 0069b7d0
int* S::FUN_0069b7d0()
{
    return &f_1b8;
}
