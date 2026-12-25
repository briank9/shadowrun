// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x48 of the object.
struct S {
    char pad_0[0x48];
    int f_48;
    int* FUN_00666f70();
};

// FUNCTION: 00666f70
int* S::FUN_00666f70()
{
    return &f_48;
}
