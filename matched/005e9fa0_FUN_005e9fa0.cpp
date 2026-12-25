// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x114 of the object.
struct S {
    char pad_0[0x114];
    int f_114;
    int* FUN_005e9fa0();
};

// FUNCTION: 005e9fa0
int* S::FUN_005e9fa0()
{
    return &f_114;
}
