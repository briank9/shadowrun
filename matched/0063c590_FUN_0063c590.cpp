// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x110 of the object.
struct S {
    char pad_0[0x110];
    int f_110;
    int* FUN_0063c590();
};

// FUNCTION: 0063c590
int* S::FUN_0063c590()
{
    return &f_110;
}
