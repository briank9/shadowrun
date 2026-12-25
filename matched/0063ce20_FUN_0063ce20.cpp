// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x140 of the object.
struct S {
    char pad_0[0x140];
    int f_140;
    int* FUN_0063ce20();
};

// FUNCTION: 0063ce20
int* S::FUN_0063ce20()
{
    return &f_140;
}
