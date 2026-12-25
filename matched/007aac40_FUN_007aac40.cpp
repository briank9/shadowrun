// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x40 of the object.
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_007aac40();
};

// FUNCTION: 007aac40
int* S::FUN_007aac40()
{
    return &f_40;
}
