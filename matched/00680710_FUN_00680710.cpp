// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x124 of the object.
struct S {
    char pad_0[0x124];
    int f_124;
    int* FUN_00680710();
};

// FUNCTION: 00680710
int* S::FUN_00680710()
{
    return &f_124;
}
