// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x48 of the object.
struct S {
    char pad_0[0x48];
    int f_48;
    int* FUN_0042df80();
};

// FUNCTION: 0042df80
int* S::FUN_0042df80()
{
    return &f_48;
}
