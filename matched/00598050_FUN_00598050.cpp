// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x320 of the object.
struct S {
    char pad_0[0x320];
    int f_320;
    int* FUN_00598050();
};

// FUNCTION: 00598050
int* S::FUN_00598050()
{
    return &f_320;
}
