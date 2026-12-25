// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 4 of the object.
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_00594510();
};

// FUNCTION: 00594510
int* S::FUN_00594510()
{
    return &f_4;
}
