// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x124 of the object.
struct S {
    char pad_0[0x124];
    int f_124;
    int* FUN_0063c920();
};

// FUNCTION: 0063c920
int* S::FUN_0063c920()
{
    return &f_124;
}
