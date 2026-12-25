// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x190 of the object.
struct S {
    char pad_0[0x190];
    int f_190;
    int* Havok_FUN_00612620();
};

// FUNCTION: 00612620
int* S::Havok_FUN_00612620()
{
    return &f_190;
}
