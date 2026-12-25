// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x16c of the object.
struct S {
    char pad_0[0x16c];
    int f_16c;
    int* FUN_005bd8a0();
};

// FUNCTION: 005bd8a0
int* S::FUN_005bd8a0()
{
    return &f_16c;
}
