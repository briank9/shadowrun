// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x1b8 of the object.
struct S {
    char pad_0[0x1b8];
    int f_1b8;
    int* FUN_006a1290();
};

// FUNCTION: 006a1290
int* S::FUN_006a1290()
{
    return &f_1b8;
}
