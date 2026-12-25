// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x13c of the object.
struct S {
    char pad_0[0x13c];
    int f_13c;
    int* FUN_00738e50();
};

// FUNCTION: 00738e50
int* S::FUN_00738e50()
{
    return &f_13c;
}
