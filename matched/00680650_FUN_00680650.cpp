// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x140 of the object.
struct S {
    char pad_0[0x140];
    int f_140;
    int* FUN_00680650();
};

// FUNCTION: 00680650
int* S::FUN_00680650()
{
    return &f_140;
}
