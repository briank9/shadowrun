// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x128 of the object.
struct S {
    char pad_0[0x128];
    int f_128;
    int* FUN_0071e210();
};

// FUNCTION: 0071e210
int* S::FUN_0071e210()
{
    return &f_128;
}
