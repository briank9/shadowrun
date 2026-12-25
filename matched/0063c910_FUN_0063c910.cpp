// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x11c of the object.
struct S {
    char pad_0[0x11c];
    int f_11c;
    int* FUN_0063c910();
};

// FUNCTION: 0063c910
int* S::FUN_0063c910()
{
    return &f_11c;
}
