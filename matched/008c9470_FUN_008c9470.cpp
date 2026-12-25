// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x60 of the object.
struct S {
    char pad_0[0x60];
    int f_60;
    int* FUN_008c9470();
};

// FUNCTION: 008c9470
int* S::FUN_008c9470()
{
    return &f_60;
}
