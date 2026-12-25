// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x138 of the object.
struct S {
    char pad_0[0x138];
    int f_138;
    int* FUN_00680630();
};

// FUNCTION: 00680630
int* S::FUN_00680630()
{
    return &f_138;
}
