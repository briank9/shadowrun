// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x30 of the object.
struct S {
    char pad_0[0x30];
    int f_30;
    int* FUN_005d96c0();
};

// FUNCTION: 005d96c0
int* S::FUN_005d96c0()
{
    return &f_30;
}
