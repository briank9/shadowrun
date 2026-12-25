// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x190 of the object.
struct S {
    char pad_0[0x190];
    int f_190;
    int* FUN_004325f0();
};

// FUNCTION: 004325f0
int* S::FUN_004325f0()
{
    return &f_190;
}
