// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x100 of the object.
struct S {
    char pad_0[0x100];
    int f_100;
    int* FUN_004eaf50();
};

// FUNCTION: 004eaf50
int* S::FUN_004eaf50()
{
    return &f_100;
}
