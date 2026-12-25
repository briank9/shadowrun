// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x1bc of the object.
struct S {
    char pad_0[0x1bc];
    int f_1bc;
    int* FUN_0069b7e0();
};

// FUNCTION: 0069b7e0
int* S::FUN_0069b7e0()
{
    return &f_1bc;
}
