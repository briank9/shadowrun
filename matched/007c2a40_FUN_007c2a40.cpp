// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x450 of the object.
struct S {
    char pad_0[0x450];
    int f_450;
    int* FUN_007c2a40();
};

// FUNCTION: 007c2a40
int* S::FUN_007c2a40()
{
    return &f_450;
}
