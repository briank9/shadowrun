// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x130 of the object.
struct S {
    char pad_0[0x130];
    int f_130;
    int* FUN_007517f0();
};

// FUNCTION: 007517f0
int* S::FUN_007517f0()
{
    return &f_130;
}
