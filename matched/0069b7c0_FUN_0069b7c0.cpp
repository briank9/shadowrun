// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x170 of the object.
struct S {
    char pad_0[0x170];
    int f_170;
    int* FUN_0069b7c0();
};

// FUNCTION: 0069b7c0
int* S::FUN_0069b7c0()
{
    return &f_170;
}
