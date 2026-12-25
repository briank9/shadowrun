// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x1d8 of the object.
struct S {
    char pad_0[0x1d8];
    int f_1d8;
    int* FUN_0063ca60();
};

// FUNCTION: 0063ca60
int* S::FUN_0063ca60()
{
    return &f_1d8;
}
