// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x80 of the object.
struct S {
    char pad_0[0x80];
    int f_80;
    int* FUN_0063caf0();
};

// FUNCTION: 0063caf0
int* S::FUN_0063caf0()
{
    return &f_80;
}
