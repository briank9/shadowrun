// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x13c of the object.
struct S {
    char pad_0[0x13c];
    int f_13c;
    int* FUN_00680640();
};

// FUNCTION: 00680640
int* S::FUN_00680640()
{
    return &f_13c;
}
