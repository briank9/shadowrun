// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x44c of the object.
struct S {
    char pad_0[0x44c];
    int f_44c;
    int* FUN_00761710();
};

// FUNCTION: 00761710
int* S::FUN_00761710()
{
    return &f_44c;
}
