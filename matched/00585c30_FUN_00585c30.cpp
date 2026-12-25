// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x10 of the object.
struct S {
    char pad_0[0x10];
    int f_10;
    int* FUN_00585c30(int);
};

// FUNCTION: 00585c30
int* S::FUN_00585c30(int a0)
{
    return &f_10;
}
