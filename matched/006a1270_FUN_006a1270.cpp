// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x128 of the object.
struct S {
    char pad_0[0x128];
    int f_128;
    int* FUN_006a1270();
};

// FUNCTION: 006a1270
int* S::FUN_006a1270()
{
    return &f_128;
}
