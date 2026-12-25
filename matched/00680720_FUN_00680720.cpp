// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x128 of the object.
struct S {
    char pad_0[0x128];
    int f_128;
    int* FUN_00680720();
};

// FUNCTION: 00680720
int* S::FUN_00680720()
{
    return &f_128;
}
