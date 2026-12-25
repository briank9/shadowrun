// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0x1d0 of the object.
struct S {
    char pad_0[0x1d0];
    int f_1d0;
    int* FUN_0063cc30();
};

// FUNCTION: 0063cc30
int* S::FUN_0063cc30()
{
    return &f_1d0;
}
