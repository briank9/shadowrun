// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x2c of the object.
struct S {
    char pad_0[0x2c];
    int f_2c;
    int* FUN_005d96b0();
};

// FUNCTION: 005d96b0
int* S::FUN_005d96b0()
{
    return &f_2c;
}
