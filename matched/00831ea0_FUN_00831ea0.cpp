// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x48 of the object.
struct S {
    char pad_0[0x48];
    int f_48;
    int* FUN_00831ea0();
};

// FUNCTION: 00831ea0
int* S::FUN_00831ea0()
{
    return &f_48;
}
