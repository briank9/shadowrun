// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    int f_28;
    int* FUN_00789240();
};

// FUNCTION: 00789240
int* S::FUN_00789240()
{
    return &f_28;
}
