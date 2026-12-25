// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x54 of the object.
struct S {
    char pad_0[0x54];
    int f_54;
    int* FUN_0063c580();
};

// FUNCTION: 0063c580
int* S::FUN_0063c580()
{
    return &f_54;
}
