// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x138 of the object.
struct S {
    char pad_0[0x138];
    int f_138;
    int* FUN_00663240();
};

// FUNCTION: 00663240
int* S::FUN_00663240()
{
    return &f_138;
}
