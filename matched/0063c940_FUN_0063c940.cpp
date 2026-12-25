// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x1e0 of the object.
struct S {
    char pad_0[0x1e0];
    int f_1e0;
    int* FUN_0063c940();
};

// FUNCTION: 0063c940
int* S::FUN_0063c940()
{
    return &f_1e0;
}
