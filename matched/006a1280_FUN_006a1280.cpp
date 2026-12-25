// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x170 of the object.
struct S {
    char pad_0[0x170];
    int f_170;
    int* FUN_006a1280();
};

// FUNCTION: 006a1280
int* S::FUN_006a1280()
{
    return &f_170;
}
