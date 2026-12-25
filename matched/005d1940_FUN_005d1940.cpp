// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x40 of the object.
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_005d1940();
};

// FUNCTION: 005d1940
int* S::FUN_005d1940()
{
    return &f_40;
}
