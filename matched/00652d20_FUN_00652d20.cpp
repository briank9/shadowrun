// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x20c of the object.
struct S {
    char pad_0[0x20c];
    int f_20c;
    int* FUN_00652d20();
};

// FUNCTION: 00652d20
int* S::FUN_00652d20()
{
    return &f_20c;
}
