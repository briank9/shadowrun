// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x14c of the object.
struct S {
    char pad_0[0x14c];
    int f_14c;
    int* FUN_00738e60();
};

// FUNCTION: 00738e60
int* S::FUN_00738e60()
{
    return &f_14c;
}
