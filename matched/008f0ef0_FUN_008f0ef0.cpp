// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x2c0 of the object.
struct S {
    char pad_0[0x2c0];
    int f_2c0;
    int* FUN_008f0ef0();
};

// FUNCTION: 008f0ef0
int* S::FUN_008f0ef0()
{
    return &f_2c0;
}
