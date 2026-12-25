// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x1fc of the object.
struct S {
    char pad_0[0x1fc];
    int f_1fc;
    int* FUN_0069b7f0();
};

// FUNCTION: 0069b7f0
int* S::FUN_0069b7f0()
{
    return &f_1fc;
}
