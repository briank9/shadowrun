// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x100 of the object.
struct S {
    char pad_0[0x100];
    int f_100;
    int* FUN_0068c8f0();
};

// FUNCTION: 0068c8f0
int* S::FUN_0068c8f0()
{
    return &f_100;
}
