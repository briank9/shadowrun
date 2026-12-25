// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x3c of the object.
struct S {
    char pad_0[0x3c];
    int f_3c;
    int* FUN_005b4690();
};

// FUNCTION: 005b4690
int* S::FUN_005b4690()
{
    return &f_3c;
}
