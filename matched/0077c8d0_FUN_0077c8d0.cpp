// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x2e4 of the object.
struct S {
    char pad_0[0x2e4];
    int f_2e4;
    int* FUN_0077c8d0();
};

// FUNCTION: 0077c8d0
int* S::FUN_0077c8d0()
{
    return &f_2e4;
}
