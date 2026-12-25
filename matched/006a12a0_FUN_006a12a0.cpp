// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x1bc of the object.
struct S {
    char pad_0[0x1bc];
    int f_1bc;
    int* FUN_006a12a0();
};

// FUNCTION: 006a12a0
int* S::FUN_006a12a0()
{
    return &f_1bc;
}
