// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x3bc of the object.
struct S {
    char pad_0[0x3bc];
    int f_3bc;
    int* FUN_00882030();
};

// FUNCTION: 00882030
int* S::FUN_00882030()
{
    return &f_3bc;
}
