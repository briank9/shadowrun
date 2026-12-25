// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x114 of the object.
struct S {
    char pad_0[0x114];
    int f_114;
    int* FUN_0063ca40();
};

// FUNCTION: 0063ca40
int* S::FUN_0063ca40()
{
    return &f_114;
}
