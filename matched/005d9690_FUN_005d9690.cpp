// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x40 of the object.
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_005d9690();
};

// FUNCTION: 005d9690
int* S::FUN_005d9690()
{
    return &f_40;
}
