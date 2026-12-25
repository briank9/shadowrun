// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x7c of the object.
struct S {
    char pad_0[0x7c];
    int f_7c;
    int* FUN_007c2a90();
};

// FUNCTION: 007c2a90
int* S::FUN_007c2a90()
{
    return &f_7c;
}
