// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    int* FUN_00585c00();
};

// FUNCTION: 00585c00
int* S::FUN_00585c00()
{
    return &f_84;
}
