// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x54 of the object.
struct S {
    char pad_0[0x54];
    int f_54;
    int* FUN_004845f0();
};

// FUNCTION: 004845f0
int* S::FUN_004845f0()
{
    return &f_54;
}
