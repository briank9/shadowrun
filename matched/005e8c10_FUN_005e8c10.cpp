// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 4 of the object.
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_005e8c10();
};

// FUNCTION: 005e8c10
int* S::FUN_005e8c10()
{
    return &f_4;
}
