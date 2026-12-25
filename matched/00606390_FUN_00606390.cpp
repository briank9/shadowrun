// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x114 of the object.
struct S {
    char pad_0[0x114];
    int f_114;
    int* FUN_00606390();
};

// FUNCTION: 00606390
int* S::FUN_00606390()
{
    return &f_114;
}
