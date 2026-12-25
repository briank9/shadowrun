// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x130 of the object.
struct S {
    char pad_0[0x130];
    int f_130;
    int* FUN_00659250();
};

// FUNCTION: 00659250
int* S::FUN_00659250()
{
    return &f_130;
}
