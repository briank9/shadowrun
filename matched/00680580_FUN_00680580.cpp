// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x68 of the object.
struct S {
    char pad_0[0x68];
    int f_68;
    int* FUN_00680580();
};

// FUNCTION: 00680580
int* S::FUN_00680580()
{
    return &f_68;
}
