// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xe0 of the object.
struct S {
    char pad_0[0xe0];
    int f_e0;
    int* FUN_00659240();
};

// FUNCTION: 00659240
int* S::FUN_00659240()
{
    return &f_e0;
}
