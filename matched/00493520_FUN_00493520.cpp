// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 4 of the object.
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_00493520();
};

// FUNCTION: 00493520
int* S::FUN_00493520()
{
    return &f_4;
}
